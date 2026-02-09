#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int solution(int n, vector<int> lost, vector<int> reserve) {
	int answer = n;
	sort(lost.begin(), lost.end());
	sort(reserve.begin(), reserve.end());
	for (int j=0; j < lost.size(); j++)
	{
		for (int i = 0; i < reserve.size(); i++)
		{
			if (lost[j] == reserve[i])
			{
				lost[j] = -1;
				reserve[i] = -1;
			}
		}
	}
	for (int i = 0; i < lost.size(); i++)
	{
		for (int j = 0; j < reserve.size(); j++)
		{
			if (lost[i] - 1 == reserve[j] ||
				lost[i] + 1 == reserve[j])
			{
				lost[i] = -1;
				reserve[j] = -1; // break;를 추가하는 쪽이 더 바람직함
			}
		}
	}
	for (int i = 0; i < lost.size(); i++)
	{
		if (lost[i] != -1)
			answer--;
	}
	return answer;
}

#include <string>
#include <vector>

using namespace std;
int student[35];
int solution(int n, vector<int> lost, vector<int> reserve) {
	int answer = 0;
	for (int i : reserve) student[i] += 1;
	for (int i : lost) student[i] += -1;
	for (int i = 1; i <= n; i++) {
		if (student[i] == -1) {
			if (student[i - 1] == 1)
				student[i - 1] = student[i] = 0;
			else if (student[i + 1] == 1)
				student[i] = student[i + 1] = 0;
		}
	}
	for (int i = 1; i <= n; i++)
		if (student[i] != -1) answer++;

	return answer;
}