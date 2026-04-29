#include <iostream>
#include <string>

int main(int argc, char **argv)
{
    int i = 1;
    int j = 0;
    char letter;
    (void)argv;
    if(argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return 0;
    }
    else
    {
        while(argv[i])
        {
            while(argv[i][j])
            {
                letter = toupper(argv[i][j]);
                std::cout << letter;
                j++;
            }
            std::cout << " ";
            j = 0;
            i++;
        }
        std::cout << std::endl;
        return 1;
    }

}