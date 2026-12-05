// STEP 1 — QUESTION BANK & SETUP
#include <iostream>
#include <string>
#include<cctype>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <limits>

using namespace std;

struct Question
{
    string text;
    string option[4];
    char answer;
};

void setQuestion(Question *q, string text,
    string op1, string op2, string op3, string op4, char ans)
{
    q->text = text;
    q->option[0] = op1;
    q->option[1] = op2;
    q->option[2] = op3;
    q->option[3] = op4;
    q->answer = ans;
}


void initializeQuestions(Question questions[3][20])
{
    // EASY QUESTIONS

    setQuestion(&questions[0][0], "Easy Question 1. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[0][1], "Easy Question 2. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[0][2], "Easy Question 3. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[0][3], "Easy Question 4. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[0][4], "Easy Question 5. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[0][5], "Easy Question 6. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[0][6], "Easy Question 7. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[0][7], "Easy Question 8. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[0][8], "Easy Question 9. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[0][9], "Easy Question 10. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[0][10], "Easy Question 11. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[0][11], "Easy Question 12. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[0][12], "Easy Question 13. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[0][13], "Easy Question 14. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[0][14], "Easy Question 15. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[0][15], "Easy Question 16. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[0][16], "Easy Question 17. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[0][17], "Easy Question 18. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[0][18], "Easy Question 19. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[0][19], "Easy Question 20. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');


    // MEDIUM QUESTIONS

    setQuestion(&questions[1][0], "Medium Question 1. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[1][1], "Medium Question 2. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[1][2], "Medium Question 3. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[1][3], "Medium Question 4. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[1][4], "Medium Question 5. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[1][5], "Medium Question 6. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[1][6], "Medium Question 7. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[1][7], "Medium Question 8. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[1][8], "Medium Question 9. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[1][9], "Medium Question 10. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[1][10], "Medium Question 11. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[1][11], "Medium Question 12. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[1][12], "Medium Question 13. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[1][13], "Medium Question 14. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[1][14], "Medium Question 15. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[1][15], "Medium Question 16. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[1][16], "Medium Question 17. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[1][17], "Medium Question 18. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[1][18], "Medium Question 19. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[1][19], "Medium Question 20. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');


    // HARD QUESTIONS

    setQuestion(&questions[2][0], "Hard Question 1. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[2][1], "Hard Question 2. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[2][2], "Hard Question 3. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[2][3], "Hard Question 4. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[2][4], "Hard Question 5. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[2][5], "Hard Question 6. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[2][6], "Hard Question 7. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[2][7], "Hard Question 8. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[2][8], "Hard Question 9. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[2][9], "Hard Question 10. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[2][10], "Hard Question 11. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[2][11], "Hard Question 12. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[2][12], "Hard Question 13. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[2][13], "Hard Question 14. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[2][14], "Hard Question 15. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[2][15], "Hard Question 16. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[2][16], "Hard Question 17. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[2][17], "Hard Question 18. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[2][18], "Hard Question 19. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[2][19], "Hard Question 20. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');
}

// STEP 4 — select_question()
int select_question(int used[3][20], int difficulty)
{
    int index;

    do
    {
        index = rand() % 20;
    }
    while (used[difficulty][index] == 1);

    return index;
}


// TEST MAIN — added only to make STEP 1 and STEP 4 independently executable
int main()
{
    srand(time(0));

    Question question[3][20];
    int used[3][20] = {0};

    initializeQuestions(question);

    int difficulty;

    cout << "Select Difficulty (0 = Easy, 1 = Medium, 2 = Hard): ";
    cin >> difficulty;

    while (difficulty < 0 || difficulty > 2)
    {
        cout << "Invalid difficulty. Enter 0, 1, or 2: ";
        cin >> difficulty;
    }

    cout << "\nRandom Questions:\n";

    for (int i = 0; i < 5; i++)
    {
        int question_index = select_question(used, difficulty);
        used[difficulty][question_index] = 1;

        Question *current_question = &question[difficulty][question_index];

        cout << "\nQuestion " << i + 1 << ": " << current_question->text << endl;
        cout << "A - " << current_question->option[0] << endl;
        cout << "B - " << current_question->option[1] << endl;
        cout << "C - " << current_question->option[2] << endl;
        cout << "D - " << current_question->option[3] << endl;
    }

    cout << "\n5 unique questions selected successfully.\n";
    return 0;
}
