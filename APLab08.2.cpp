#include <iostream>
#include <string>
using namespace std;

string RemoveInParentheses(const string& s)
{
    string result;
    result.reserve(s.size());
    int depth = 0;

    for (char c : s)
    {
        if (c == '(')
        {
            depth++; 
        }
        else if (c == ')')
        {
            if (depth > 0)
                depth--;
        }
        else
        {
            if (depth == 0)
                result.push_back(c);
        }
    }

    return result;
}

int main()
{
    string input;
    cout << "Введіть рядок: ";
    getline(cin, input);

    string output = RemoveInParentheses(input);

    cout << "Результат: " << output << endl;

    return 0;
}
