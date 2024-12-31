import pandas as pd
import numpy as np

df = pd.read_excel('univ_marks.xlsx')
print(df)

total_row = df.iloc[0]  # Assuming 'Total' is the first row
weightage_row = df.iloc[1]  # Assuming 'Weightage' is the second row

# Convert to dictionaries for later use
total_dict = total_row.to_dict()
weightage_dict = weightage_row.to_dict()

total_dict.pop('Unnamed: 0', None)
weightage_dict.pop('Unnamed: 0', None)

print("Total:", total_dict)
print("Weightage:", weightage_dict)

# Extract the 'Total' and 'Weightage' rows
total_row = df.iloc[0, 1:]  # Excluding the first column
weightage_row = df.iloc[1, 1:]  # Excluding the first column

# Normalize the weightage row by dividing by the total marks
normalized_weightage = weightage_row / total_row

# Extract subject rows (excluding 'Total' and 'Weightage' rows)
data_only = df.iloc[2:].copy()
data_only = data_only.set_index('Unnamed: 0')  # Set the subject names as the index

# Calculate weightage marks
weightage_marks = data_only.mul(normalized_weightage, axis=1)

# Add a new column 'Total' to the DataFrame by summing all rows across columns
weightage_marks['Total'] = weightage_marks.sum(axis=1)

# Add a Result column
# Check if all marks are >= 40 and the Total is >= 50
weightage_marks['Result'] = weightage_marks.apply(
    lambda row: 'PASS' if (row['FAT'] >= 16).all() and row['Total'] >= 50 else 'FAIL', axis=1
)

weightage_marks['Subject'] = ['AI', 'Usability', 'French', 'Java', 'DAA', 'Behavioral', 'InfoSec']
weightage_marks.set_index('Subject', inplace=True)

# Print the resulting DataFrame
print(weightage_marks)

def read_and_process_marks(file_path):
    # Read the Excel file
    df = pd.read_excel(file_path)
    
    # Initialize an empty DataFrame for normalized marks
    subjects = ['AI', 'Usability', 'Java', 'DAA', 'InfoSec']
    columns = ['A1', 'A2', 'A3', 'A4', 'A5', 'A6', 'A7', 'A8', 'FAT']
    normalized_df = pd.DataFrame(index=subjects, columns=columns)
    
    # Process each subject
    for subject in subjects:
        # Find the start index for this subject
        subject_start = df[df['Unnamed: 0'] == subject].index[0]
        
        # Extract three consecutive rows starting from subject_start
        marks = df.iloc[subject_start:subject_start+1, 2:].values.flatten()
        total = df.iloc[subject_start+1:subject_start+2, 2:].values.flatten()
        weightage = df.iloc[subject_start+2:subject_start+3, 2:].values.flatten()
        
        # Convert to numeric, handling NaN
        marks = pd.to_numeric(marks, errors='coerce')
        total = pd.to_numeric(total, errors='coerce')
        weightage = pd.to_numeric(weightage, errors='coerce')
        
        # Calculate normalized marks
        normalized_marks = np.zeros(len(columns))
        mask = ~np.isnan(marks) & ~np.isnan(total) & ~np.isnan(weightage) & (total != 0)
        
        # Calculate only where we have valid values
        normalized_marks[mask] = (marks[mask] / total[mask]) * weightage[mask]
        normalized_marks[~mask] = np.nan
        
        # Add to normalized DataFrame
        normalized_df.loc[subject] = normalized_marks
    
    return normalized_df

def calculate_total_score(normalized_df):
    # Calculate total score for each subject, excluding NaN values
    total_scores = normalized_df.sum(axis=1, skipna=True)
    return total_scores

if __name__ == "__main__":
    file_path = 'lab_marks.xlsx'
    
    # Get normalized marks
    normalized_marks = read_and_process_marks(file_path)
    
    # Calculate total scores
    total_scores = calculate_total_score(normalized_marks)
    
    # Add total scores to the DataFrame
    normalized_marks['Total Score'] = total_scores

    normalized_marks['Result'] = normalized_marks.apply(
    lambda row: 'PASS' if (row['Total Score'] >= 50) else 'FAIL', axis=1
    )

    normalized_marks['Subject'] = ['AI', 'Usability', 'Java', 'DAA', 'InfoSec']
    normalized_marks.set_index('Subject', inplace=True)  
    
    print("\nNormalized Marks (Weightage):")
    print(normalized_marks.round(2))  # Round to 2 decimal places for cleaner output
    print("\nTotal Scores:")
    print(total_scores.round(2))


# Merging the dataframes with suffixes to differentiate the 'Result' columns
merged_df = pd.merge(weightage_marks, normalized_marks, on='Subject', how='left', suffixes=('_Theory', '_Lab'))

# Reset the index if 'Subject' was set as index during the merge
merged_df.reset_index(inplace=True)

# Function to calculate the grand result considering missing lab component
def calculate_grand_result(row):
    if pd.isna(row['Result_Lab']):  # If there is no lab result
        # Theory-only course, grand result is pass if theory is pass
        if row['Result_Theory'] == 'PASS':
            return 'PASS'
        else:
            return 'FAIL'
    else:
        # Embedded lab or lab-only course
        if row['Result_Theory'] == 'PASS' and row['Result_Lab'] == 'PASS':
            return 'PASS'
        elif row['Result_Theory'] == 'PASS':
            return 'PASS'  # For theory-only, pass if theory is pass
        elif row['Result_Lab'] == 'PASS':
            return 'PASS'  # For lab-only, pass if lab is pass
        else:
            return 'FAIL'

# Apply the function to create a 'Grand_Result' column
merged_df['Grand_Result'] = merged_df.apply(calculate_grand_result, axis=1)

# Display the result
print(merged_df[['Subject', 'Grand_Result']])
