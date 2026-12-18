# Numerical Analysis: Linear Systems Solver

C++ implementations for solving $3 \times 3$ systems of linear equations ($Ax = b$):

- **Jacobi Iterative Method** ([`Jacobi Method.cpp`](Jacobi%20Method.cpp)) — with partial pivoting and diagonal dominance check.
- **LU Factorization** ([`LU_Method.cpp`](LU_Method.cpp)) — interactive Doolittle-style LU decomposition with forward/back substitution.
## Methods Summary

### 1. Jacobi Iterative Method
- **Input:** Hardcoded $3 \times 3$ augmented system in `jacobi.cpp`.
- **Initial Guess:** $(0, 0, 0)$
- **Sample Output (5 iterations):**
  - $X_1 \approx 1.237919$
  - $X_2 \approx -0.987956$
  - $X_3 \approx 0.977255$

### 2. LU Factorization
- **Input:** Interactive user input for matrix $A$ ($3 \times 3$) and vector $B$ ($3 \times 1$).
- **Workflow:**
  1. Optional interactive row operations (`R_target += multiplier * R_pivot`) to form the upper matrix $U$.
  2. Computes multipliers ($l_{21}, l_{31}, l_{32}$) and constructs the lower unitriangular matrix $L$.
  3. Solves $Ly = B$ (forward substitution) then $Ux = y$ (back substitution).
  4. Prints a formatted table of $L$ multipliers, $y$ values, and final $x$ solutions (4 decimal places).
- **Notes:** Uses Windows-specific `system("cls")` and `short` for the row multiplier (integer multipliers only).

## How to Run
Open the `.cpp` files in **Visual Studio** (Windows) or compile with a C++ compiler:

```bash
g++ -std=c++17 jacobi.cpp -o jacobi
g++ -std=c++17 lu.cpp -o lu
