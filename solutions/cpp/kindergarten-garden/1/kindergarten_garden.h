#pragma once
#include <string>
#include <array>
#include <map>
namespace kindergarten_garden {
 enum class Plants {
        grass,
        clover,
        violets,
        radishes
    };
// TODO: add your solution here
std::array<Plants, 4> plants(const std::string & plant, const std::string & name);
}  // namespace kindergarten_garden
