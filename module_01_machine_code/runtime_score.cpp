#include <iostream>

int calculateScore(int baseScore, int multiplier)
{
    int total = baseScore * multiplier;
    return total;
}

int main()
{
    int baseScore;
    int multiplier;

    std::cout << "Enter base score: ";
    std::cin >> baseScore;

    std::cout << "Enter multiplier: ";
    std::cin >> multiplier;

    int finalScore = calculateScore(baseScore, multiplier);

    std::cout << "Final score: " << finalScore << '\n';

    return 0;
}