#include <stdio.h>
#include <string.h>

#define MAX 50
#define MAX_FILES 10

int disk[MAX] = {0};

struct File {
    char name[20];
    int blocks[MAX];
    int count;
};

struct File files[MAX_FILES];
int fileCount = 0;

void allocateFile()
{
    int n, block, i, valid;

    if (fileCount >= MAX_FILES) {
        printf("\nFile limit reached!\n");
        return;
    }

    printf("\nEnter file name: ");
    scanf("%19s", files[fileCount].name);

    printf("Enter number of blocks required: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Invalid number of blocks!\n");
        return;
    }

    files[fileCount].count = 0;

    printf("\nSelect %d disk blocks (0 to %d):\n", n, MAX - 1);

    for (i = 0; i < n; i++) {
        printf("Enter block number %d: ", i + 1);
        scanf("%d", &block);

        valid = 1;

        if (block < 0 || block >= MAX) {
            valid = 0;
        }
        else if (disk[block] == 1) {
            valid = 0;
        }

        for (int j = 0; j < i; j++) {
            if (files[fileCount].blocks[j] == block) {
                valid = 0;
            }
        }

        if (!valid) {
            printf("Invalid or already allocated block! Try again.\n");
            i--;
        }
        else {
            files[fileCount].blocks[i] = block;
            disk[block] = 1;
            files[fileCount].count++;
        }
    }

    printf("\nFile '%s' allocated successfully!\n",
           files[fileCount].name);

    fileCount++;
}

void displayFiles()
{
    int i, j;

    if (fileCount == 0) {
        printf("\nNo files allocated!\n");
        return;
    }

    printf("\n--- FILE ALLOCATION DETAILS ---\n");

    for (i = 0; i < fileCount; i++) {
        printf("\nFile Name: %s\n", files[i].name);
        printf("Block Chain: ");

        for (j = 0; j < files[i].count; j++) {
            printf("%d", files[i].blocks[j]);

            if (j < files[i].count - 1)
                printf(" -> ");
            else
                printf(" -> NULL");
        }
        printf("\n");
    }
}

void retrieveFile()
{
    char name[20];
    int i, j, found = 0;

    printf("\nEnter file name to retrieve: ");
    scanf("%19s", name);

    for (i = 0; i < fileCount; i++) {
        if (strcmp(files[i].name, name) == 0) {
            found = 1;

            printf("\nFile '%s' retrieved successfully!\n", name);
            printf("Blocks containing file data: ");

            for (j = 0; j < files[i].count; j++) {
                printf("%d ", files[i].blocks[j]);
            }

            printf("\nBlock Chain: ");

            for (j = 0; j < files[i].count; j++) {
                printf("%d", files[i].blocks[j]);

                if (j < files[i].count - 1)
                    printf(" -> ");
                else
                    printf(" -> NULL");
            }

            printf("\n");
            break;
        }
    }

    if (!found)
        printf("\nFile not found!\n");
}

void displayDisk()
{
    int i;

    printf("\n--- DISK BLOCK STATUS ---\n");

    for (i = 0; i < MAX; i++) {
        printf("Block %2d : %s\n", i,
               disk[i] ? "Allocated" : "Free");
    }
}

int main()
{
    int choice;

    do {
        printf("\n===== LINKED FILE ALLOCATION =====\n");
        printf("1. Allocate File\n");
        printf("2. Display Files and Block Chain\n");
        printf("3. Retrieve File\n");
        printf("4. Display Disk Status\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                allocateFile();
                break;

            case 2:
                displayFiles();
                break;

            case 3:
                retrieveFile();
                break;

            case 4:
                displayDisk();
                break;

            case 5:
                printf("\nExiting Program...\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 5);

    return 0;
}