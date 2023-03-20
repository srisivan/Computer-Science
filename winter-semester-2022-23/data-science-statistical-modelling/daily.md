# Daily

## 20-03-23

1. Worked out problems which involved **Student's t-Test** and **f-Test**.

## 14-03-23

**Student's t-Test**
1. Probability curve of t-distribution is similar to normal distribution.

**Uses**:

Test the significance between:

1. Mean of small sample and mean population
2. Means of two samples

## 13-03-23

**Steps in Testing of Hypothesis**:

1. The Null Hypothesis
2. The Alternative Hypothesis
3. The Test statistic
4. The Calculated Value
5. The Tabulated Value
6. The Conclusion

- Learnt how to find correlation coefficient in R.
### 09-03-23

1. Learnt three methods to solve **multiple regression**.
2. Solved problems based on same concept.

## 07-03-23

1. Learnt **multiple correlation**: One variable may be influenced by many other variables. 
2. Learnt **Partial Correlation Coefficient**: Correlation of x and y ignoring effect of z.

## 06-03-23

Learnt statistics and tabulation in R langauge.

### To make a table:

1. Make individual columns with the syntax: col_name = c(n1, n2... n3)
2. Make a table with the syntax: table_name = data.frame(col_1, col_2, ... col_n)


### To make a table with a particular feature:

For example, gender in employees' list.

1. Syntax: genders_male = subset(emp_info, emp_info$gender == "male")
2. gender_female = subset(emp_info, emp_info$gender == "female")


### To get an overall summary of a table:

1. Syntax: summary(emp_info)

### Line Plot

plot(table, type = 'l', main = "Title", xlab = "X label", ylab = "y label", col = "colour")

### Bar Plot:

1. Syntax: barplot(table, beside = T, xlim = c(1,n), ylim = c(0, n), col = c("colour1", "colour2"), legend = rownames(table))

### Box Plot

boxplot(chatacteristic_1~characteristic_2, cd = c("colour1", "colour2"))

## 02-03-23

1. Properties of **coefficient of regression**.
2. Solved problems relating to regression and coefficient of regression.


## 28-02-23

1. Did problems based on **lines of regression.**

## 21-02-23

### Correlation Coefficient

* Correlation coefficient is a measure of the relation between any two variables x and y denoted by r_xy.
* r_xy = n(sum(xy)) - sum(x)sum(y) / root(n(sum(x^2)) - (sum(x)^2)) * root(n(sum(y^2)) - (sum(y)^2))
* Known as Pearson Correlation Coefficient.
* sigma_x = root((sum(x^2/n) - ((sum(x))/n)^2))
* sigma_y = root((sum(y^2/n) - ((sum(y))/n)^2))
* y = a + bx
* x = c + dy
* -1 < r_xy < 1

## 20-02-23 (Lab)

1. Gave an introduction to R language. Worked out some arithmetic problems in the console.
2. Learnt how to initialize and operate on column vectors.

## 16-02-23

1. Large set of data: Population.
2. A subset of data: Sample.
3. **Parameters** - Mean, Standard deviation - applies for Population
4. **Statistic** applies for Sample.

**Note**: Analysis of sample data yields some conclusion, which can be applied to Population.

### Scattered Diagram

**Line of Regression of x on y**:

* (x - x_bar) = r_xy (sigma_x/sigma_y) (y - y_bar)
* (x - x_bar) = b_xy (y - y_bar)


1. r_xy: correlation coefficient between x and y
2. x_bar: sample mean of x-series
3. y_bar: sample mean of y-series
4. sigma_x: Standard Deviation of x-series.
5. sigma_y: Standard Deviation of y-series.
6. b_xy: regression coefficient of x on y


* The above equation yields an equation such as: x = a + by.
* Here, x is dependent variable, y is independent variable.
* x = a + by is equation of line. Hence **Line of Regression**.

