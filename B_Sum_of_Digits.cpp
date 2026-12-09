#include <iostream>
#include <string>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;

    if (s.length() == 1)
    {
        cout << 0 << "\n";
        return 0;
    }

    long long current_sum = 0;
    for (char c : s)
    {
        current_sum += (c - '0');
    }

    int count = 1;

    while (current_sum >= 10)
    {
        long long next_sum = 0;
        while (current_sum > 0)
        {
            next_sum += current_sum % 10;
            current_sum /= 10;
        }
        current_sum = next_sum;
        count++;
    }

    cout << count << "\n";

    return 0;
}