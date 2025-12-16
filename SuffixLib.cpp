#include <iostream>
#include "SuffixLib.h"

using namespace std;

void checkSuffix(long num, string& suffix){
    long lastTwo = num % 100;
    if (lastTwo/10 == 1){
        suffix = "th";
    }else{
        switch (num%10){
            case 1:
                suffix = "st";
                break;
            case 2:
                suffix = "nd";
                break;
            case 3:
                suffix = "rd";
                break;
            default:
                suffix = "th";
        }
    }
}
