#include <cstdio>
#include <cstring>
#include <cstdlib>

const int MAX_ARTICLES = 100;
const int MAX_TITLE_LEN = 201;
const int MAX_COMMENT_LEN = 31;
const int MAX_COMMENTS = 10000;

struct Article {
    int id;
    char title[MAX_TITLE_LEN];
    char** comments; // pointer to pointer
    int comment_count;
};

void sort_articles(Article* articles, int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (articles[j].id > articles[j + 1].id) {
                Article temp = articles[j];
                articles[j] = articles[j + 1];
                articles[j + 1] = temp;
            }
        }
    }
}

int main() {
    FILE* fin = fopen("articles.in", "r");
    FILE* fout = fopen("articles.out", "w");

    if (!fin || !fout) return 1;

    int n;

    if (fscanf(fin, "%d\n", &n) != 1) {
        fprintf(stderr, "Failed to read number of articles.\n");
        fclose(fin);
        return 1;  // Exit with error
    }

    Article* articles = (Article*)malloc(sizeof(Article) * n);

    // Read articles
    for (int i = 0; i < n; ++i) {
        char line[300];
        if (fgets(line, sizeof(line), fin) == NULL) {
            fprintf(stderr, "Failed to read article line.\n");
            fclose(fin);
            return 1;
        }
        int id = 0, pos = 0;
        while (line[pos] >= '0' && line[pos] <= '9') {
            id = id * 10 + (line[pos] - '0');
            pos++;
        }

        while (line[pos] != '"' && line[pos] != '\0') pos++;

        pos++; // skip quote
        int t = 0;
        while (line[pos] != '"' && line[pos] != '\0') {
            if (t < MAX_TITLE_LEN - 1)
                articles[i].title[t++] = line[pos];
            pos++;
        }
        articles[i].title[t] = '\0';
        articles[i].id = id;
        articles[i].comment_count = 0;
        articles[i].comments = (char**)malloc(sizeof(char*) * MAX_COMMENTS);
    }

    // Read comments
    char line[100];
    while (fgets(line, sizeof(line), fin)) {
        int id = 0, pos = 0;
        while (line[pos] >= '0' && line[pos] <= '9') {
            id = id * 10 + (line[pos] - '0');
            pos++;
        }

        while (line[pos] == ' ') pos++;

        char comment[MAX_COMMENT_LEN];
        int c = 0;
        while ((line[pos] >= 'A' && line[pos] <= 'Z') ||
               (line[pos] >= 'a' && line[pos] <= 'z')) {
            if (c < MAX_COMMENT_LEN - 1)
                comment[c++] = line[pos];
            pos++;
        }
        comment[c] = '\0';

        for (int i = 0; i < n; ++i) {
            if (articles[i].id == id) {
                int count = articles[i].comment_count;
                if (count < MAX_COMMENTS) {
                    articles[i].comments[count] = (char*)malloc(MAX_COMMENT_LEN);
                    strcpy(articles[i].comments[count], comment);
                    articles[i].comment_count++;
                }
                break;
            }
        }
    }

    sort_articles(articles, n);

    for (int i = 0; i < n; ++i) {
        fprintf(fout, "%s\n", articles[i].title);
        if (articles[i].comment_count == 0) {
            fprintf(fout, "-\n");
        } else {
            for (int j = articles[i].comment_count - 1; j >= 0; --j) {
                fprintf(fout, "%s", articles[i].comments[j]);
                if (j > 0) fprintf(fout, " ");
            }
            fprintf(fout, "\n");
        }
    }

    // Cleanup memory
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < articles[i].comment_count; ++j) {
            free(articles[i].comments[j]);
        }
        free(articles[i].comments);
    }
    free(articles);

    fclose(fin);
    fclose(fout);
    return 0;
}

/***
Test Results for "Articles"
============================================
RESULTS ONLY:

Test 1:

APTS task Articles
outstanding excellent good

--------------------------------------------

Test 2:

APTS task Articles
outstanding excellent good
Middterm test
oh easy

--------------------------------------------

Test 3:

Middterm test
oh easy
APTS task Articles
outstanding excellent good

--------------------------------------------

Test 4:

APTS task Articles
supper
Unpopular article
-

--------------------------------------------

Test 5:

APTS task Articles
Trivial HARD
APTS results
MAXimum

--------------------------------------------

Test 6:

This Planet is for Peace
Ukraine forever support Ukraine agree
Easter holidays
finally celebrations eggs spring
Cleaning up the environment this weekend
fun work participate spring maybe
The study found that only uneducated people comment on articles
-

============================================
TIME ONLY:

Test 1:

First compilation: 0.023 s
Next runs: 0.004 s

--------------------------------------------

Test 2:

First compilation: 0.035 s
Next runs: 0.006 s

--------------------------------------------

Test 3:

First compilation: 0.036 s
Next runs: 0.006 s

--------------------------------------------

Test 4:

First compilation: 0.032 s
Next runs: 0.005 s

--------------------------------------------

Test 5:

First compilation: 0.042 s
Next runs: 0.005-0.007 s

--------------------------------------------

Test 6:

First compilation: 0.057 s
Next runs: 0.005-0.007 s

============================================
RESULT AND TIME:

Input 1:

1
1 "APTS task Articles"
1 good
1 excellent
1 outstanding

Expected Output 1:

APTS task Articles
outstanding excellent good

Result: Passed
Execution Time: 0.005 s

--------------------------------------------

Input 2:

2
1 "APTS task Articles"
2 "Middterm test"
1 good
2 easy
2 oh
1 excellent
1 outstanding

Expected Output 2:

APTS task Articles
outstanding excellent good
Middterm test
oh easy

Result: Passed
Execution Time: 0.035 s

--------------------------------------------

Input 3:

2
21 "APTS task Articles"
12 "Middterm test"
21 good
12 easy
21 excellent
21 outstanding
12 oh


Expected Output 3:

Middterm test
oh easy
APTS task Articles
outstanding excellent good

Result: Passed
Execution Time: 0.006 s

--------------------------------------------

Input 4:

2
1 "APTS task Articles"
2 "Unpopular article"
1 supper

Expected Output 4:

APTS task Articles
supper
Unpopular article
-

Result: Passed
Execution Time: 0.032 s

--------------------------------------------

Input 5:

2
1 "APTS task Articles"
2 "APTS results"
1 HARD
1 Trivial
2 MAXimum

Expected Output 5:

APTS task Articles
Trivial HARD
APTS results
MAXimum

Result: Passed
Execution Time: 0.042 s

--------------------------------------------

Input 6:

4
1 "This Planet is for Peace"
2 "Easter holidays"
3 "Cleaning up the environment this weekend"
4 "The study found that only uneducated people comment on articles"
1 agree
3 maybe
1 Ukraine
1 support
2 spring
3 spring
3 participate
2 eggs
2 celebrations
1 forever
1 Ukraine
3 work
3 fun
2 finally

Expected Output 6:

This Planet is for Peace
Ukraine forever support Ukraine agree
Easter holidays
finally celebrations eggs spring
Cleaning up the environment this weekend
fun work participate spring maybe
The study found that only uneducated people comment on articles
-

Result: Passed
Execution Time: 0.057 s

============================================
***/
