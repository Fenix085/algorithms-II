#include <iostream>
#include <fstream>

//Brute force approach
void bruteForce(const std::string& pat, const std::string& txt)
{
    int M = pat.size();
    int N = txt.size();

    for (int i = 0; i <= N - M; i++)
    {
        int j;
        for (j = 0; j < M; j++)
        {
            if (txt[i + j] != pat[j])
                break;
        }
        if (j == M)
            std::cout << "Pattern found. Index: " << i << std::endl;
    }
}

int main()
{
    std::ifstream file("stuff/Lord of The Rings (JRR Tolkien).txt");
    if (!file)
    {
        std::cerr << "Failed to open file.\n";
        return 1;
    }

    std::string text((std::istreambuf_iterator<char>(file)),
                     std::istreambuf_iterator<char>());

    std::string pattern =
        "The Westron was a Mannish speech, though enriched and softened under Elvish influence.";

    bruteForce(pattern, text);
    file.close();
}