// Second Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;
enum ENQuestionLevel{Easy=1,Med=2,Hard=3,Mix=4};
enum EnOperation{Add=1,sub=2,Mul=3,Div=4,MixOp=5};
struct StquizQuestion {
   
    ENQuestionLevel DiffculltyOfTheQuestions;
    EnOperation OperationOfTheQuestions;
    int Number1 = 0;
    int Number2 = 0;
    char OperationType;
    int TheAnswer = 0;
};
struct StQuizResult {
    short NumberOfquestion = 0;
    string QuestionLevel;
    string OpType;
   short NumberOfRightAns = 0;
   short NumberOfWrongAns = 0;
   string PassOrNot;
};
short HowManyQuestion() {
    short num;
    cout << "How Many Question do you want to answer ?";
    cin >> num;
    return num;
}
int RandomNumber(int to ,int from) {
    int random = rand() % (to - from + 1) + from;
    return random;
}
ENQuestionLevel LevelChoice() {
    short num;
    do {
        cout << "Enter Question Level [1] Easy, [2] Med, [3] Hard, [4] Mix ?";
        cin >> num;
    } while (num < 1 || num>4);
    return ENQuestionLevel(num);
}
EnOperation OperationChoice() {
    short num;
        do {
            cout << "Enter Question Level [1] Add, [2] sub, [3] Mul, [4] Div, [5] Mix ?";
            cin >> num;
        } while (num < 1 || num>5);
    return EnOperation(num);
}
StquizQuestion DetermainTypeOfDiffculty(StquizQuestion ques) {
    if (ques.DiffculltyOfTheQuestions == ENQuestionLevel::Mix)
        ques.DiffculltyOfTheQuestions = ENQuestionLevel(RandomNumber(3, 1));
    switch (ques.DiffculltyOfTheQuestions)
    {
    case ENQuestionLevel::Easy:
        ques.Number1 = RandomNumber(10, 1);
              ques.Number2=RandomNumber(10,1);
              break;
    case ENQuestionLevel::Med:
        ques.Number1 = RandomNumber(50, 10);
        ques.Number2 = RandomNumber(50, 10);
        break;
    case ENQuestionLevel::Hard:
        ques.Number1 = RandomNumber(100, 50);
        ques.Number2 = RandomNumber(100, 50);
        break;
   
   
    }
    return ques;
}
StquizQuestion DetermainOperationType(StquizQuestion ques) {
    
    switch (ques.OperationOfTheQuestions)
    {
    case EnOperation::Add:
        ques.OperationType = '+';
        break;
    case EnOperation::sub:
        ques.OperationType = '-';
        break;
    case EnOperation::Mul:
        ques.OperationType = '*';
        break;
    case EnOperation::Div:
        ques.OperationType = '/';
        break;
    case EnOperation::MixOp:
        ques.OperationType = "+-*/"[RandomNumber(4, 1) - 1];
        break;
    }
    return ques;
}
int OperationWork(StquizQuestion ques) {
    switch (ques.OperationType)
    {
    case '+':
      return ques.TheAnswer= ques.Number1 + ques.Number2;
    case '-':
        return ques.TheAnswer = ques.Number1 - ques.Number2;
    case '*':
        return ques.TheAnswer = ques.Number1 * ques.Number2;
    case '/':
        return ques.TheAnswer = ques.Number1 / ques.Number2;
    }
    return 0;
}
bool RightOrWrongAns(StquizQuestion Ans,int Answer) {
    if (Ans.TheAnswer == Answer) {
        system("color 0A");
        cout << "Right Answer:-)";
        return true;
    }
    else {
        cout << "Wrong Answer:-(" << endl << "The right answer is:" << Ans.TheAnswer<<endl<<endl;
        system("color 0C");
        cout << '\a';
        return false;
    }
}
string DifficulltyLevel(StquizQuestion Level) {
    string Arrlevel[4] = { "Easy","Med","Hard","Mix" };
   return Arrlevel[Level.DiffculltyOfTheQuestions - 1];
}
string OperationType(StquizQuestion Op) {
    string ArrOp[5] = { "Add","Sub","Mul","Div","Mix" };
    return ArrOp[Op.OperationOfTheQuestions - 1];
}
void PrintQuestion(short Question,short NumberOfQuestion,StquizQuestion quiz) {
    cout << "\nQuestion [" << Question << "/" << NumberOfQuestion<<"]"<<endl<<endl;
    cout << quiz.Number1 << endl << quiz.Number2 << " " << quiz.OperationType << endl;
    cout << "_____________"<<endl;
}
string PassORnot(short Rcount,short Wcount) {
    if (Rcount < Wcount)
        return "Fail :-(";
    else 
    return "Pass :-)";
}
void PrintTheResultOftheQuestion(StQuizResult Result) {
    cout << "\n\n----------------------------" << endl;
    cout << "Final Result is " << Result.PassOrNot<<endl;
    cout << "\n----------------------------" << endl;
    cout << "Number of Questions    :" << Result.NumberOfquestion<<endl;
    cout << "Question level         :" << Result.QuestionLevel<<endl;
    cout << "OpType                 :" << Result.OpType<<endl;
    cout << "Number of Right Answers:" << Result.NumberOfRightAns<<endl;
    cout << "Number of Wrong Answers:" << Result.NumberOfWrongAns << endl;
    cout << "\n----------------------------" << endl;
}

StQuizResult Quizz(short NumberOfQuestion) {
    StquizQuestion TypeOftheQuestion;
    int Answer = 0; short RightCount = 0, WrongCount = 0 ;
   TypeOftheQuestion.DiffculltyOfTheQuestions=LevelChoice();
   TypeOftheQuestion.OperationOfTheQuestions=OperationChoice();
    const StquizQuestion QuizSettings = TypeOftheQuestion;
    for (int Question = 1; Question <= NumberOfQuestion; Question++) {
       TypeOftheQuestion=DetermainTypeOfDiffculty(QuizSettings);
       TypeOftheQuestion=DetermainOperationType(TypeOftheQuestion);
       TypeOftheQuestion.TheAnswer= OperationWork(TypeOftheQuestion);
        PrintQuestion(Question, NumberOfQuestion, TypeOftheQuestion);
        cin >> Answer;
        if (RightOrWrongAns(TypeOftheQuestion, Answer))
            RightCount++;
        else
            WrongCount++;


    }
    
    return{ NumberOfQuestion,DifficulltyLevel(QuizSettings),OperationType(QuizSettings),RightCount,WrongCount,PassORnot(RightCount,WrongCount)};
}
void StartQuiz() {
    char Continue;
    do {
        StQuizResult MathGameQuizz=Quizz(HowManyQuestion());
        PrintTheResultOftheQuestion(MathGameQuizz);
        cout << "\nDo you want to play again? Y/N?";
        cin >> Continue;
    } while (Continue == 'Y' || Continue == 'y');
}
int main()
{
    srand((unsigned)time(NULL));
    StartQuiz();

}
