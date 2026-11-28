#include "yacht.h"

namespace yacht {
    std::unordered_map<std::string, int> map={
    {"ones",1},
    {"twos",2},
    {"threes",3},
    {"fours",4},
    {"fives",5},
    {"sixes",6}
};
int numbers(const std::vector<int>& vector,const std::string &type){
    int num=map.at(type);
    int sum=0;
    for (size_t i = 0; i < vector.size(); ++i){
        if(vector.at(i)==num){
            sum+=num;
        }
    } 
    return sum;
}
int fullhouse(const std::vector<int> & vector ){
    int array[6]={0,0,0,0,0,0};
    int sum=0;
    for (size_t i = 0; i < vector.size(); ++i){
        array[vector.at(i)-1]++;
    }
    bool ok3=false, ok2=false;
    for(size_t i = 0; i < 6; ++i){
        if(array[i]==3){
            ok3=true;
            sum+=3*(i+1);
        }
        if(array[i]==2){
            ok2=true;
            sum+=2*(i+1);
        }
    }
    if(ok2&&ok3){
        return sum;
    }
    return 0;
    
}
int four_of_a_kind(const std::vector<int> & vector){
    int array[6]={0,0,0,0,0,0};
    int sum=0;
    for (size_t i = 0; i < vector.size(); ++i){
        array[vector.at(i)-1]++;
    }
    for(size_t i = 0; i < 6; ++i){
        if(array[i]>=4){
            sum+=4*(i+1);
        }
    }
    return sum;
}
int little_straight(const std::vector<int> & vector){
    int array[6]={0,0,0,0,0,0};
    for (size_t i = 0; i < vector.size(); ++i){
        array[vector.at(i)-1]++;
    }
    for(size_t i=0;i<5;++i){
        if(array[i]!=1){
            return 0;
        }
    }
    return 30;
}
int big_straight(const std::vector<int> & vector){
    int array[6]={0,0,0,0,0,0};
    for (size_t i = 0; i < vector.size(); ++i){
        array[vector.at(i)-1]++;
    }
    for(size_t i=1;i<6;++i){
        if(array[i]!=1){
            return 0;
        }
    }
    return 30;
}
    int choice(const std::vector<int> & vector){
        int sum=0;
        for (size_t i = 0; i < vector.size(); ++i){
            sum+=vector.at(i);
        }
        return sum;
    }
    int yacht(const std::vector<int>&vector){
        int array[6]={0,0,0,0,0,0};
    int sum=0;
    for (size_t i = 0; i < vector.size(); ++i){
        array[vector.at(i)-1]++;
    }
    for(size_t i = 0; i < 6; ++i){
        if(array[i]==5){
            return 50;
        }
    }
    return sum;
    }
// TODO: add your solution here
int score(const std::vector<int> & vector ,const std::string & type ){
    if(map.find(type)!=map.end()){
        return numbers(vector,type);
    }
    else if(type=="full house"){
        return fullhouse(vector);
    }
    else if (type=="four of a kind"){
        return four_of_a_kind(vector);
    }
    else if (type=="little straight"){
        return little_straight(vector);
    }
    else if(type=="big straight"){
        return big_straight(vector);
    }
    else if(type=="choice"){
        return choice(vector);
    }
    else if(type=="yacht"){
        return yacht(vector);
    }
    return 0;
}
}  // namespace yacht
