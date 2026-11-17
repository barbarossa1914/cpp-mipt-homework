#include <iostream>
#include <string>
#include <vector>
#include <fstream>

std::vector<std::vector<std::size_t>> calculate_word_lengths(const std::string& filename)
{
    std::vector<std::vector<std::size_t>> result;
    std::ifstream file(filename);
    
    std::string line;
    while (std::getline(file, line))
    {
        std::vector<std::size_t> line_lengths;
        std::size_t i = 0;
        
        while (i < line.length())
        {
            while (i < line.length() && std::isspace(line[i]))
            {
                ++i;
            }
            
            std::size_t start = i;
            
            while (i < line.length() && !std::isspace(line[i]))
            {
                ++i;
            }
            
            if (start < i)
            {
                line_lengths.push_back(i - start);
            }
        }
        
        result.push_back(line_lengths);
    }
    
    return result;
}

int main()
{
    std::vector<std::vector<std::size_t>> lengths = calculate_word_lengths("input.txt");
    
    for (std::size_t i = 0; i < lengths.size(); ++i)
    {
        for (std::size_t j = 0; j < lengths[i].size(); ++j)
        {
            std::cout << lengths[i][j] << " ";
        }
        std::cout << std::endl;
    }
}