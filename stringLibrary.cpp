#include <iostream>
#include <vector>
#include "clsString.h"

using namespace std;

int main()
{
    cout << "=== String Manipulation Examples ===" << endl << endl;

    // 1. Create string objects
    cout << "1. Creating String Objects:" << endl;
    clsString emptyString; // Default constructor
    clsString text1("Hello World!");
    clsString text2("this is a test string for demonstration");
    clsString text3("   Hello   World   ");

    cout << "Empty string: '" << emptyString.GetValue() << "'" << endl;
    cout << "Text1: '" << text1.GetValue() << "'" << endl;
    cout << "Text2: '" << text2.GetValue() << "'" << endl;
    cout << "Text3: '" << text3.GetValue() << "'" << endl;
    cout << endl;

    // 2. String length and word count
    cout << "2. String Length and Word Count:" << endl;
    cout << "Length of '" << text1.GetValue() << "': " << text1.Length() << " characters" << endl;
    cout << "Word count in '" << text2.GetValue() << "': " << text2.CountWords() << " words" << endl;
    cout << "Word count in '" << text3.GetValue() << "': " << text3.CountWords() << " words" << endl;
    cout << endl;

    // 3. Case manipulation
    cout << "3. Case Manipulation:" << endl;

    clsString caseTest("hello world from c++");
    cout << "Original: " << caseTest.GetValue() << endl;

    caseTest.UpperFirstLetterOfEachWord();
    cout << "Upper First Letter: " << caseTest.GetValue() << endl;

    caseTest.LowerFirstLetterOfEachWord();
    cout << "Lower First Letter: " << caseTest.GetValue() << endl;

    caseTest.UpperAllString();
    cout << "Upper All: " << caseTest.GetValue() << endl;

    caseTest.LowerAllString();
    cout << "Lower All: " << caseTest.GetValue() << endl;

    caseTest.InvertAllLettersCase();
    cout << "Invert Case: " << caseTest.GetValue() << endl;
    cout << endl;

    // 4. Character counting
    cout << "4. Character Counting:" << endl;
    clsString countTest("Hello World 123!");

    cout << "Text: '" << countTest.GetValue() << "'" << endl;
    cout << "Total characters: " << countTest.Length() << endl;
    cout << "Capital letters: " << countTest.CountCapitalLetters() << endl;
    cout << "Small letters: " << countTest.CountSmallLetters() << endl;
    cout << "Vowels: " << countTest.CountVowels() << endl;
    cout << "Letter 'l' count: " << countTest.CountSpecificLetter('l') << endl;
    cout << "Letter 'L' count (case insensitive): " << countTest.CountSpecificLetter('L', false) << endl;
    cout << endl;

    // 5. String splitting
    cout << "5. String Splitting:" << endl;
    clsString splitTest("Apple,Banana,Cherry,Date");

    cout << "Original: " << splitTest.GetValue() << endl;
    vector<string> fruits = splitTest.Split(",");

    cout << "Split result: ";
    for (string fruit : fruits) {
        cout << "[" << fruit << "] ";
    }
    cout << endl;

    // Split with different delimiter
    clsString sentence("The quick brown fox");
    vector<string> words = sentence.Split(" ");
    cout << "Sentence words: ";
    for (string word : words) {
        cout << "[" << word << "] ";
    }
    cout << endl << endl;

    // 6. Trimming operations
    cout << "6. Trimming Operations:" << endl;
    clsString trimTest("   Hello World   ");

    cout << "Original: '" << trimTest.GetValue() << "'" << endl;
    cout << "Length: " << trimTest.Length() << endl;

    trimTest.TrimLeft();
    cout << "After TrimLeft: '" << trimTest.GetValue() << "'" << endl;

    trimTest.SetValue("   Hello World   "); // Reset value
    trimTest.TrimRight();
    cout << "After TrimRight: '" << trimTest.GetValue() << "'" << endl;

    trimTest.SetValue("   Hello World   "); // Reset value
    trimTest.Trim();
    cout << "After Trim: '" << trimTest.GetValue() << "'" << endl;
    cout << endl;

    // 7. String joining
    cout << "7. String Joining:" << endl;
    vector<string> colors = { "Red", "Green", "Blue", "Yellow" };
    string joined = clsString::JoinString(colors, ", ");
    cout << "Joined colors: " << joined << endl;

    string arrFruits[] = { "Apple", "Banana", "Orange" };
    string joinedArray = clsString::JoinString(arrFruits, 3, " - ");
    cout << "Joined array: " << joinedArray << endl;
    cout << endl;

    // 8. Word reversal
    cout << "8. Word Reversal:" << endl;
    clsString reverseTest("Hello World from C++");

    cout << "Original: " << reverseTest.GetValue() << endl;
    reverseTest.ReverseWordsInString();
    cout << "Reversed words: " << reverseTest.GetValue() << endl;
    cout << endl;

    // 9. Word replacement
    cout << "9. Word Replacement:" << endl;
    clsString replaceTest("I like apples and apples are tasty");

    cout << "Original: " << replaceTest.GetValue() << endl;
    string replaced = replaceTest.ReplaceWord("apples", "oranges");
    cout << "After replacement: " << replaced << endl;

    // Case insensitive replacement
    clsString caseReplaceTest("I like Apples and apples are tasty");
    cout << "Original: " << caseReplaceTest.GetValue() << endl;
    string replacedCase = clsString::ReplaceWord(caseReplaceTest.GetValue(), "apples", "oranges", false);
    cout << "Case insensitive replacement: " << replacedCase << endl;
    cout << endl;

    // 10. Punctuation removal
    cout << "10. Punctuation Removal:" << endl;
    clsString punctTest("Hello, World! How are you? I'm fine.");

    cout << "Original: " << punctTest.GetValue() << endl;
    punctTest.RemovePunctuations();
    cout << "Without punctuation: " << punctTest.GetValue() << endl;
    cout << endl;

    // 11. Static method examples
    cout << "11. Static Method Examples:" << endl;
    string testStr = "Static Method Test";

    cout << "Original: " << testStr << endl;
    cout << "Upper First Letter: " << clsString::UpperFirstLetterOfEachWord(testStr) << endl;
    cout << "Word count: " << clsString::CountWords(testStr) << endl;
    cout << "Vowel count: " << clsString::CountVowels(testStr) << endl;
    cout << "Reversed words: " << clsString::ReverseWordsInString(testStr) << endl;
    cout << endl;

    // 12. Complex example - Text processing pipeline
    cout << "12. Text Processing Pipeline:" << endl;
    clsString pipelineText("   hello, WORLD! this is a MIXED case string.   ");

    cout << "Original: '" << pipelineText.GetValue() << "'" << endl;

    pipelineText.Trim();
    cout << "After trim: '" << pipelineText.GetValue() << "'" << endl;

    pipelineText.UpperFirstLetterOfEachWord();
    cout << "After title case: '" << pipelineText.GetValue() << "'" << endl;

    pipelineText.RemovePunctuations();
    cout << "After punctuation removal: '" << pipelineText.GetValue() << "'" << endl;

    vector<string> processedWords = pipelineText.Split(" ");
    cout << "Final words: ";
    for (string word : processedWords) {
        cout << "[" << word << "] ";
    }
    cout << "\nThat's it Thank you :) " << endl;
    cout << endl;

    return 0;
}