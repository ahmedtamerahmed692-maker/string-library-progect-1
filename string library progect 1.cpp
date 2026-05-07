#include <iostream>
#include <string>
#include <vector>
#include "clsString.h"
using namespace std;

int main()
{
    // ============ Constructor ============
    clsString String1;
    clsString String2("Hello World");

    cout << "String1 = " << String1.Value << endl;
    cout << "String2 = " << String2.Value << endl;

    // ============ Length ============
    cout << "\nLength = " << String2.Length() << endl;
    cout << "Length = " << clsString::Length("Ahmed") << endl;

    // ============ CountWords ============
    cout << "\nCount Words = " << String2.CountWords() << endl;
    cout << "Count Words = " << clsString::CountWords("One Two Three") << endl;

    // ============ Upper/Lower ============
    clsString String3("hello world how are you");
    cout << "\nOriginal    : " << String3.Value << endl;

    String3.UpperFirstLetterOfEachWord();
    cout << "Upper First : " << String3.Value << endl;

    String3.LowerFirstLetterOfEachWord();
    cout << "Lower First : " << String3.Value << endl;

    String3.UpperAllString();
    cout << "Upper All   : " << String3.Value << endl;

    String3.LowerAllString();
    cout << "Lower All   : " << String3.Value << endl;

    // ============ Invert ============
    cout << "\nInvert 'a'  : " << clsString::InvertLetterCase('a') << endl;
    cout << "Invert 'A'  : " << clsString::InvertLetterCase('A') << endl;

    String3.Value = "AbCdEfG";
    String3.InvertAllLettersCase();
    cout << "Invert All  : " << String3.Value << endl;

    // ============ Count Letters ============
    String3.Value = "Hello World";
    cout << "\nCapital Letters : " << String3.CountCapitalLetters() << endl;
    cout << "Small Letters   : " << String3.CountSmallLetters() << endl;
    cout << "All Letters     : " << clsString::CountLetters("Hello World", clsString::All) << endl;

    // ============ Vowels ============
    cout << "\nVowels Count : " << String3.CountVowels() << endl;
    cout << "Is 'a' Vowel : " << clsString::IsVowel('a') << endl;
    cout << "Is 'b' Vowel : " << clsString::IsVowel('b') << endl;

    // ============ Count Specific Letter ============
    cout << "\nCount 'l'        : " << String3.CountSpecificLetter('l') << endl;
    cout << "Count 'l' NoCase : " << String3.CountSpecificLetter('L', false) << endl;

    // ============ Split ============
    String3.Value = "Welcome to Jordan";
    vector<string> vWords = String3.Split(" ");
    cout << "\nSplit Words : " << vWords.size() << endl;
    for (string& s : vWords)
        cout << s << endl;

    // ============ Trim ============
    String3.Value = "    Hello World    ";
    cout << "\nOriginal    : [" << String3.Value << "]" << endl;

    String3.Value = "    Hello World    ";
    String3.TrimLeft();
    cout << "Trim Left   : [" << String3.Value << "]" << endl;

    String3.Value = "    Hello World    ";
    String3.TrimRight();
    cout << "Trim Right  : [" << String3.Value << "]" << endl;

    String3.Value = "    Hello World    ";
    String3.Trim();
    cout << "Trim        : [" << String3.Value << "]" << endl;

    // ============ Join ============
    vector<string> vJoin = { "Ahmed", "Mohamed", "Sara" };
    cout << "\nJoin Vector : " << clsString::JoinString(vJoin, " ") << endl;

    string arrJoin[] = { "Ahmed", "Mohamed", "Sara" };
    cout << "Join Array  : " << clsString::JoinString(arrJoin, 3, " ") << endl;

    // ============ Reverse Words ============
    String3.Value = "Hello World How";
    String3.ReverseWordsInString();
    cout << "\nReverse Words : " << String3.Value << endl;

    // ============ Replace Word ============
    String3.Value = "Hello World Hello";
    cout << "\nReplace : " << String3.ReplaceWord("Hello", "Ahmed") << endl;

    // ============ Remove Punctuations ============
    String3.Value = "Hello, World! How are you?";
    cout << "\nBefore Remove : " << String3.Value << endl;
    String3.RemovePunctuations();
    cout << "After Remove  : " << String3.Value << endl;

    return 0;
}