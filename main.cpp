#include <iostream>
#include <array>

using namespace std;

const int len = 10;

int calculate_total(array<int, len> scores)
{
	int total = 0;

	for (int score : scores)
	{
		total += score;
	}
	return total;

}

int main()
{
	int score_count = 0;
	array<int, len> scores {0};
	int score;

	cout << "\nTHE TEST SCORES PROGRAM/n\n" <<
		"Enter " << len << " scores or -1 to exit\n" << endl;

	while (score_count < 10)
	{
		cout << "Enter score: ";
		cin >> score;

		if (score < 0)
		{
			int total = calculate_total(scores);
      			cout << "\nScore count: " << score_count <<
                		"\nScore total: " << total << endl;

			return 0;
		}
		else
		{
			scores[score_count] = score;
			score_count++;
		}
	}

	int total = calculate_total(scores);


	cout << "\nScore count: " << score_count << endl <<
		"\nScore total: " << total << endl;
}
