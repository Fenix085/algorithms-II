#include <iostream>

//Brute force approach
void bruteForce(char* pat, char* txt)
{
    int M = strlen(pat);
    int N = strlen(txt);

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
    
}