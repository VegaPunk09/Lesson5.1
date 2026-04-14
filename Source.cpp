#include <iostream>

int main()
{
	const int size = 10;
	int arr[size] = { 65, 22, 33, 12, 54, 96, 48, 42, 73, 56 };
	int maxArr = arr[0];
	int minArr = arr[0];
	std::cout << "Array: ";

	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";


		if (arr[i] < minArr)
		{
			minArr = arr[i];

		}

		if (arr[i] > maxArr)
		{
			maxArr = arr[i];
		}
	}
	std::cout << std::endl;
	std::cout << "Minimum: " << minArr << std::endl;
	std::cout << "Maximum: " << maxArr << std::endl;

	return EXIT_SUCCESS;
}