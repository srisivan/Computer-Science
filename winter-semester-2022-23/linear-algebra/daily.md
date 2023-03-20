# Daily

## 20-03-23

### Product of Elementary matrices

1. Given matrix A is invertible if and only if it can be expressed as a product of elementary matrices.
2. Using Gauss-Jordan method, each row operation to the augmented matrix (A|I) produces an elementary matrices.

## 18-03-23

### Multiplication by a Scalar

* E(k, i) = elementary matrix corresponding to the row operation in which ith row is multiplied by a non-zero scalar k.
* Also E(k, i) * A = B, where B is obtained by multiplying k to the ith row of A.

### Adding multiples of rows

* E(ki + j) = elementary matrix obtained from I by adding ki to jth row.
* E(ki + j) * A = B, where B is obtained from A, adding ki to jth row.

### Inverse

Every elementary matrix is invertible, and its inverse is also an elementary matrix.

## 17-03-23

### Elementary Matrix

Any elementary matrix E is obtained from applying one row operation to identity matrix of the same size.

**Three Basic Operations**:

1. Interchanging rows
2. Multiplying by non-zero scalar
3. Subtract / Add with any other rows

**Note**: All elementary matrices are square.

### Permutation Matrix

1. Those which involve switching rows of identity matrix, denoted by P.
2. P(ij): Denotes elementary matrix switching ith and jth rows. Then, P(ij) is a permutation matrix and P(ij) * A = B.
3. B: Obtained from A by switching ith and jth rows.


## 15-03-23

1. Learnt **Gauss-Jordan Method** to solve system of linear equations.
2. Augment matrix A with B (solutions).
3. Make A into identity matrix using row operations.
4. Since diagonal elements are 1, then x, y and z are equal to elements of the transformed matrix B.

## 14-03-23

1. Learnt **Gauss-Jordan Method** to find inverse of a matrix.

**Gauss-Jordan Method**

1. Make augmented matrix (A:I) where A is given matrix, I is identity matrix of order n.
2. Use elementary operations convert A to Identity matrix, while also applying the same to I.
3. When A becomes I, the matrix which I has transformed into is the inverse.

1. Solved porblems relating to the above method.

## 13-03-23

1. Solved some matrix problems using **Gauss' Elimination Method**.

## 10-03-23

**Module 3 - Gauss' Elimination Method**

To reduce augmented matrix to row echelon, do the following steps:

1. Locate left-most column that isn't entirely zeroes.
2. Interchange top row with another if necessary to bring a non-zero entry to the top of the column found in step 1.
3. If element at the top of the column is b, multiply first row by (1/b) in order to introduce 1.
4. Add suitable multiples of the top row to the rows below so that all entries below leading element 1 become zeroes.
5. Cover top row in the matrix and begin again with step 1 applied to sub-matrix that remains. Continue until the entire matrix is in row echelon form.

## 06-03-23

### Important Stuff:

**Module 1**:

1. Properties of Determinants.
2. Rank method of solving system of equations.


**Module 2**:

1. Cramer's Rule
2. Inverse method for solving system of equations.
3. Inconsistency / consistency


### Module 3

1. Gauss Elimination Method
2. Gauss Jordan Method


## 06-03-23

**Inverse Rule**

* AX = B
* X = inverse(A) * B

* inverse(A) = adjoint(A) / determinant(A)

* If A = (a, b, c, d), inv(A) = (d, -b, -c, a)
* Inverse of 3x3 matrix is transpose of its cofactor matrix.

## 03-03-23

### Module 2: Solving System of Linear Equations

**Cramer's Rule**:

mat(A) * mat(X) = mat(B)

mat(X): Unknowns
mat(A): Coefficients
mat(B): Solutions

1. Find determinant of matrix (del).
2. Find (del_x), (del_y) and (del_z) of the matrix.
3. del_x: replace first column of [A] by [B] and find determinant.
4. del_y: replace second column of [A] by [B], find determinant.
5. del_z: replace third column of [A] by [B], find determinant.
6. x = del_x/del
7. y = del_y/del
8. z = del_z/del

## 01-03-23

1. Solved problems dealing with various cases in the rank method for solving linear equations.

**Important topics in Module 1**:

1. Properties of determinants
2. Solving system of linear equations using rank method.

## 28-02-23

### Solving system of linear equations by rank method

1. Find the augmented matrix [A,B] of system of linear equation.
2. Find rank of A and [A,B] by only applying elementary row operations.
3. Cases:
* **Case 1**: rank(A) = rank(A,B) = n [number of unknowns]: system is **consistent and has unique solution**.
* **Case 2**: rank(A) = rank(A,B) < n: system is **consistent and has infinitely many solutions**.
* **Case 3**: rank(A) != rank(A,B): system is **inconsistent and has no solutions**.

## 22-02-23

### Rank of A matrix:

**Definition**: Order of the highest order non-zero minor is said to be the rank of a matrix.

**Properties**:

1. rank(null matrix) = 0
2. rank(identity matrix order n) = n
3. rank(mat mxn) = min(m,n)
4. rank(A) = m, rank(B) = n: rank(AB) <= min(m,n)
5. rank(AB) >= rank(A) + rank(B) - n. Where n is order of A and B.
6. rank(A + B) <= rank(A) + rank(B)
7. rank(A - B) >= rank(A) - rank(B)
8. rank(A) = rank(A transpose)

**Echelon Method**:

1. Leading element (1,1) should be 1.
2. Elements (2,1), (3,1) and (3,2) should all be zeroes.
3. Then, rank of the matrix will be the number of non-zero rows.

## 20-02-23

### Properties of Determinants

1. **Reflection Property**: Determinant remains constant if rows and columns were interchanged. That is, determinant of matrix is same as determinant of its transpose.
2. **All Zero Property**: If all the elements of a row/column are zero, then the determinant is zero.
3. **Proportionality Property**: If all elements in a row/column are proportional to elements of another row/column, determinant is zero.
4. **Switching Property**: Interchange of any two rows/columns of the determinant changes its sign.
5. **Scalar Multiple Property**: If all the elements of a row/column of a determinant are multiplied by a non-zero constant, then the determinant gets multiplied by the same constant.
6. **Sum Property**: If elements of any row/column can be expressed as a sum, then the determinant can be expressed as the sum of the matrices with the respective row being replaced by the summation elements.
7. **Factor Property**: A determinant becomes 0 when we let x = a, then (x-a) is a factor of the determinant.

## 17-02-23

### Matrices

1. Order of Matrices: m x n (rows x columns)
2. Types of Matrices:
- Square Matrices
- Null Matrix
- Unit/Identity
- Scalar matrix
- Diagonal matrix
- Upper/lower triangular matrix
- Symmetric matrix: A = Transpose(A)
- Skew-symmetric matrix: A = - Transpose(A)
3. Determinant
- Singular matrix: det(A) = 0
- Non-singular matrix: det(A) != 0
4. Inverse
- Inverse exists only for non-singular matrices.
- Inv(A) = Adj(A)/det(A)
5. Multiplication: no. of columns = no. of rows.
