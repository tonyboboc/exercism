#include "kindergarten_garden.h"

namespace kindergarten_garden {

// TODO: add your solution here
std::array<Plants, 4> plants(const std::string & plant, const std::string & name){
    std::map <std::string , int> students={{"Alice",1},
                                      {"Bob",2},
                                      {"Charlie",3},
                                      {"David",4},
                                      {"Eve",5},
                                      {"Fred",6},
                                      {"Ginny",7},
                                      {"Harriet",8},
                                      {"Ileana",9},
                                      {"Joseph",10},
                                      {"Kincaid",11},
                                      {"Larry",12}};
    std::map <char,Plants> diag={
        {'G',Plants::grass},
        {'C',Plants::clover},
        {'V',Plants::violets},
        {'R',Plants::radishes}
    };
    int k=0;
    std::array<Plants, 4> values;
    int number =students.at(name);
    size_t pos=(number-1)*2;
    for(size_t i=pos;i<pos+2;++i){
        values[k]=diag.at(plant.at(i));
        k++;
    }
    pos=(plant.find('\n')+1)+(number-1)*2;
    for(size_t i=pos;i<pos+2;++i){
        values[k]=diag.at(plant.at(i));
        k++;
    }
    
    return values;
}
}  // namespace kindergarten_garden
