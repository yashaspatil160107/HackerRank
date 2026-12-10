# HackerRank 3rd Semester Portfolio

**Language:** C++17  
**Course:** Portfolio Building B25CS0311  
**Activity:** Activity 8 – HackerRank Algorithmic Problem-Solving & Portfolio Integration

## HackerRank Profile
Add your public HackerRank profile URL here: `https://www.hackerrank.com/profile/YOUR_USERNAME`

## Problems and Complexity

| No. | Problem | Time Complexity | Auxiliary Space |
|---:|---|---|---|
| 1 | Diagonal Difference | O(n²) to read the complete matrix; diagonal calculations are O(n) | O(1) |
| 2 | Dynamic Array | O(q) amortized | O(n + q) |
| 3 | Time Conversion | O(1) | O(1) |
| 4 | Compare the Triplets | O(1) | O(1) |
| 5 | Sparse Arrays | O(n + q) average with an unordered map | O(n) |

Here, `n` and `q` refer to the input dimensions/counts defined by each problem.

## Folder Structure

```text
HackerRank-3rdSem-Portfolio/
├── README.md
├── Diagonal-Difference/
│   └── solution.cpp
├── Dynamic-Array/
│   └── solution.cpp
├── Time-Conversion/
│   └── solution.cpp
├── Compare-the-Triplets/
│   └── solution.cpp
└── Sparse-Arrays/
    └── solution.cpp
```

## How to Compile and Run

Open a terminal in the required problem folder.

```bash
g++ -std=c++17 -Wall -Wextra -pedantic solution.cpp -o solution
./solution
```

On Windows PowerShell:

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic solution.cpp -o solution.exe
.\solution.exe
```

You can also paste each complete `solution.cpp` into the matching HackerRank challenge with language set to **C++17**.

## Submission Evidence

Add your own screenshots after successfully submitting each challenge:

- `01_Diagonal_Difference_Accepted.png`
- `02_Dynamic_Array_Accepted.png`
- `03_Time_Conversion_Accepted.png`
- `04_Compare_the_Triplets_Accepted.png`
- `05_Sparse_Arrays_Accepted.png`
- A screenshot of your HackerRank profile and earned badge(s).

Do not label a problem Accepted until HackerRank confirms that all test cases pass.

## Notes

- Each source file is a standalone C++17 program for local compilation and testing.
- HackerRank may provide a function-only starter template for some challenges. These files include `main()` for local use; when the platform specifically provides its own `main()`, use the corresponding function implementation instead.
- Replace the profile placeholder with your real public profile URL.
