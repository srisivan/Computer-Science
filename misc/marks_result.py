def calculate_theory_internal(cat1, cat2, da, quiz1, quiz2):
    theory_internal = (cat1 / 50) * 15 + (cat2 / 50) * 15 + da + quiz1 + quiz2
    return theory_internal

def calculate_final_exam(final_exam, max_marks, weightage):
    return (final_exam / max_marks) * weightage

def calculate_lab_internal(assignments):
    return sum(assignments)

def handle_theory_only(cat1, cat2, da, quiz1, quiz2, final_exam):
    theory_internal = calculate_theory_internal(cat1, cat2, da, quiz1, quiz2)
    theory_final = calculate_final_exam(final_exam, 100, 40)
    theory_total = theory_internal + theory_final

    print("\nTheory Component:")
    print(f"Internal Marks (Weightage out of 60): {theory_internal:.2f}")
    print(f"  - CAT1: {(cat1 / 50) * 15:.2f}, CAT2: {(cat2 / 50) * 15:.2f}, DA: {da:.2f}, Quiz1: {quiz1:.2f}, Quiz2: {quiz2:.2f}")
    print(f"Final Exam Marks (Weightage out of 40): {theory_final:.2f} (from {final_exam} out of 100)")
    print(f"Total Theory Marks (out of 100): {theory_total:.2f}\n")

    if final_exam < 40 or theory_total < 50:
        return "Failed (Theory Only): Must re-register for the theory component."
    return "Passed (Theory Only)"

def handle_lab_only(assignments, lab_final):
    lab_internal = calculate_lab_internal(assignments)
    lab_final_reduced = calculate_final_exam(lab_final, 50, 40)
    lab_total = lab_internal + lab_final_reduced

    print("\nLab Component:")
    assignment_details = "\n  - " + "\n  - ".join([f"Assignment {i+1}: {(mark / 10) * 60 / len(assignments):.2f}" for i, mark in enumerate(assignments)])
    print(f"Internal Marks (Weightage out of 60): {lab_internal:.2f}")
    print(assignment_details)
    print(f"Final Exam Marks (Weightage out of 40): {lab_final_reduced:.2f} (from {lab_final} out of 50)")
    print(f"Total Lab Marks (out of 100): {lab_total:.2f}\n")

    if lab_total < 50:
        return "Failed (Lab Only): Must re-register for both components."
    return "Passed (Lab Only)"

def handle_embedded_lab(cat1, cat2, da, quiz1, quiz2, final_exam, assignments, lab_final):
    theory_internal = calculate_theory_internal(cat1, cat2, da, quiz1, quiz2)
    theory_final = calculate_final_exam(final_exam, 100, 40)
    theory_total = theory_internal + theory_final

    lab_internal = calculate_lab_internal(assignments)
    lab_final_reduced = calculate_final_exam(lab_final, 50, 40)
    lab_total = lab_internal + lab_final_reduced

    overall_average = (theory_total + lab_total) / 2

    print("\nTheory Component:")
    print(f"Internal Marks (Weightage out of 60): {theory_internal:.2f}")
    print(f"  - CAT1: {(cat1 / 50) * 15:.2f}, CAT2: {(cat2 / 50) * 15:.2f}, DA: {da:.2f}, Quiz1: {quiz1:.2f}, Quiz2: {quiz2:.2f}")
    print(f"Final Exam Marks (Weightage out of 40): {theory_final:.2f} (from {final_exam} out of 100)")
    print(f"Total Theory Marks (out of 100): {theory_total:.2f}\n")

    print("Lab Component:")
    assignment_details = "\n  - " + "\n  - ".join([f"Assignment {i+1}: {(mark / 10) * 60 / len(assignments):.2f}" for i, mark in enumerate(assignments)])
    print(f"Internal Marks (Weightage out of 60): {lab_internal:.2f}")
    print(assignment_details)
    print(f"Final Exam Marks (Weightage out of 40): {lab_final_reduced:.2f} (from {lab_final} out of 50)")
    print(f"Total Lab Marks (out of 100): {lab_total:.2f}\n")

    print("Overall Performance:")
    print(f"Overall Average Marks (out of 100): {overall_average:.2f}\n")

    if overall_average < 50:
        return "Failed (Embedded Lab): Must re-register for both components."
    if final_exam < 40 or theory_total < 50:
        return "Failed (Theory Component in Embedded Lab): Must re-register for theory component."
    if lab_total < 50:
        return "Failed (Lab Component in Embedded Lab): Must re-register for both components."

    return "Passed (Embedded Lab)"

def main():
    print("\n--- University Course Marks Management System ---\n")
    print("Enter course type:\n  1. Theory Only\n  2. Lab Only\n  3. Embedded Lab")
    course_type = int(input("Enter your choice: "))

    if course_type == 1:
        print("\n--- Theory Only Course ---")
        cat1 = float(input("Enter CAT 1 marks (out of 50): "))
        cat2 = float(input("Enter CAT 2 marks (out of 50): "))
        da = float(input("Enter Digital Assignment marks (out of 10): "))
        quiz1 = float(input("Enter Quiz 1 marks (out of 10): "))
        quiz2 = float(input("Enter Quiz 2 marks (out of 10): "))
        final_exam = float(input("Enter Final Exam marks (out of 100): "))

        result = handle_theory_only(cat1, cat2, da, quiz1, quiz2, final_exam)

    elif course_type == 2:
        print("\n--- Lab Only Course ---")
        num_assignments = int(input("Enter number of assignments: "))
        assignments = [float(input(f"Enter marks for Assignment {i+1} (out of 10): ")) for i in range(num_assignments)]
        lab_final = float(input("Enter Lab Final Exam marks (out of 50): "))

        result = handle_lab_only(assignments, lab_final)

    elif course_type == 3:
        print("\n--- Embedded Lab Course ---")
        cat1 = float(input("Enter CAT 1 marks (out of 50): "))
        cat2 = float(input("Enter CAT 2 marks (out of 50): "))
        da = float(input("Enter Digital Assignment marks (out of 10): "))
        quiz1 = float(input("Enter Quiz 1 marks (out of 10): "))
        quiz2 = float(input("Enter Quiz 2 marks (out of 10): "))
        final_exam = float(input("Enter Final Exam marks (out of 100): "))

        num_assignments = int(input("Enter number of assignments: "))
        assignments = [float(input(f"Enter marks for Assignment {i+1} (out of 10): ")) for i in range(num_assignments)]
        lab_final = float(input("Enter Lab Final Exam marks (out of 50): "))

        result = handle_embedded_lab(cat1, cat2, da, quiz1, quiz2, final_exam, assignments, lab_final)

    else:
        result = "Invalid course type!"

    print("\nResult:")
    print(result)

if __name__ == "__main__":
    main()

