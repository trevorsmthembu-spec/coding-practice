#include <string>
#include <algorithm>

std::string replace_dots(const std::string& str)
{
    std::string temp = str;

    std::replace(temp.begin(), temp.end(), '.', '-');

    return temp;
}