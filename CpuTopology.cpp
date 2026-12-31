#include "CpuTopology.h"

#include <fstream>
#include <sstream>
#include <stdexcept>

CpuTopology::CpuTopology() {}

bool CpuTopology::load()
{

}

//Method that parses the CPU information into a list
std::vector<int> CpuTopology::parseCpuList(const std::string &text)
{
    std::vector<int> cpuIds;
    std::stringstream stream(text);
    std::string part;

    while (std::getline(stream, part, ',')){
        if (part.empty()){
            continue;
        }
        try{
            std::size_t dashPos = part.find('-');
            int first = 0;
            int last = 0;

            if (dashPos == std::string::npos){
                first = std::stoi(part);
                last = first;
            }else{
                first = std::stoi(part.substr(0, dashPos));
                last = std::stoi(part.substr(dashPos + 1));
            }

            if (first < 0 || last < first || last > maxCpuId){
                return {}; //empty list if invalid range
            }

            for (int cpuId = first; cpuId <= last;++cpuId){
                cpuIds.push_back(cpuId);
            }

        }catch(const std:exception&){
            return {};
        }
    }
    return cpuIds;
}

//Private method that reads the CPU info from a system file
std::string CpuTopology::readFirstLine(const std::string &path)
{
    std::ifstream file(path);
    std::string line;
    if (file){
        std::getline(file, line);
    }
    return line;
}
