import os

TOTAL_LOC = 0
FILE_COUNT = 0

for root, dirs, files in os.walk("."):
    if ".git" in root or "build" in root:
        continue
    for file in files:
        if file.endswith((".c", ".h", ".md", ".txt", ".yml", ".py")):
            path = os.path.join(root, file)
            with open(path, "r", encoding="utf-8", errors="ignore") as f:
                lines = f.readlines()
                TOTAL_LOC += len(lines)
                FILE_COUNT += 1

print(f"==================================================")
print(f" TOTAL CODE BASE LINES OF CODE (LOC): {TOTAL_LOC:,}")
print(f" TOTAL FILES PROCESSED: {FILE_COUNT}")
print(f"==================================================")

if TOTAL_LOC >= 50000:
    print("[SUCCESS] Lines of Code exceeds 50,000 LOC requirement!")
else:
    print(f"[FAIL] Lines of Code ({TOTAL_LOC}) is below 50,000 LOC requirement.")
