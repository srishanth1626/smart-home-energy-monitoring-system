# GitHub setup and team upload guide

## 1. Create one team repository
1. One member signs in to GitHub.
2. Select **New repository**.
3. Repository name: `smart-home-energy-monitoring-system`.
4. Set visibility as instructed by faculty (Public is convenient for evaluation).
5. Add the README only if you are not uploading the supplied README separately.
6. Create the repository.
7. Open **Settings → Collaborators** and invite the other three members by GitHub username.
8. Each invited member accepts the invitation.

## 2. Upload the project files
The repository owner uploads the common integration files:
- `main.c`
- `energy.h`
- `README.md`
- `ALGORITHM_FLOWCHART.md`
- `GITHUB_UPLOAD_GUIDE.md`

Assign each member their module:
- Member 1 uploads `appliance.c`.
- Member 2 uploads `consumption.c`.
- Member 3 uploads `analysis.c`.
- Member 4 uploads `reports.c`.

Each member should sign in to their own GitHub account, open the shared repository, upload their assigned module, and commit the change with a clear message such as `Add appliance management module`.

## 3. Recommended repository structure
```text
smart-home-energy-monitoring-system/
├── main.c
├── energy.h
├── appliance.c
├── consumption.c
├── analysis.c
├── reports.c
├── README.md
├── ALGORITHM_FLOWCHART.md
├── GITHUB_UPLOAD_GUIDE.md
└── screenshots/
    ├── README.md
    └── (add genuine output screenshots here)
```

## 4. Compile and test before final submission
```bash
gcc -std=c11 -Wall -Wextra -pedantic main.c appliance.c consumption.c analysis.c reports.c -o smart_home
```
Run the program and test each menu option. Add actual screenshots only after running the compiled program.

## 5. Evidence for individual contribution
Each member should retain:
- Their GitHub username.
- Their commit link.
- The module they implemented/uploaded.
- A screenshot of their contribution/commit history.

Do not make one member's commit on behalf of all four members. Faculty instructions specifically require individual contributions.
