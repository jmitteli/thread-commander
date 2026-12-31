#ifndef CPUTOPOLOGY_H
#define CPUTOPOLOGY_H

#pragma once //include thsi header only once during compile time

#include <string>
#include <vector>

//Struct used to store the topology information
//One group of logical CPUs taht share the same L3 cache.
//On AMD Ryzen one group is one CCD
struct CacheGroup {
    std::string cpuListText;
    std::vector<int> cpuIds;
    long l3SizeKb = 0;
};


class CpuTopology
{
public:
    bool load();

    const std::vector<CacheGroup>& groups() const {return CacheGroup; }

    static std::vector<int> parseCpuList(const std::string& text);

private:
    static std::string readFirstLine(const std::string& path);

    static constexpr int maxCpuId = 8191;

    std::vector<CacheGroup> cacheGroups;
};

#endif // CPUTOPOLOGY_H
