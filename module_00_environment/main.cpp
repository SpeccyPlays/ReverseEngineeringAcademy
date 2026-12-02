#include <iostream>

// Calculate the total score using a multiplier.
int calculateScore(int baseScore, int multiplier)
{
    int total = baseScore * multiplier;
    return total;
}

int main()
{
    // Simulate a simple game scoring system.
    int baseScore = 150;
    int multiplier = 3;

    int finalScore = calculateScore(baseScore, multiplier);

    std::cout << "Base score: " << baseScore << '\n';
    std::cout << "Multiplier: " << multiplier << '\n';
    std::cout << "Final score: " << finalScore << '\n';

    return 0;
}