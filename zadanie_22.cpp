//https://www.codewars.com/kata/5b190aa7803388ec97000054/train/cpp

#include <vector>

int minSum(std::vector<int> passed) {
	int res = 0;
	std::sort(passed.begin(), passed.end());
	auto lowest = passed.begin();
	auto biggest = passed.end() - 1;
	while (lowest < biggest) {
		res += *lowest * *biggest;
		++lowest;
		--biggest;
	}
	return res;
}
