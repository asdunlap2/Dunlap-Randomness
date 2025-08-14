/**
 * Hello World and fellow nerds!!!!
 * This program uses memory addresses to create random numbers
 * Dubbed the "Dunlap Random" by the @author
 * @author Arkeen "Tre" Dunlap II, 2025
 */

#include <iostream>
#include <cmath>
#include <string>
using namespace std;


int dunlapRandom(){

    int* x = new int; //Use a malloc to give us a random memory address
    long y = (long)x; //Cast the memory address of out new int to a long
    int z = floor(y / 131313131313); //Make that long small enough to be an int again
    int result = (z + 174); //Add 174 because 174 is a lucky number

    delete x;
    return result;
}

int dunlapRandom(int seed){
    // Seeded version of dunlapRandom()
    int result = (seed + 174);
    return result;
}

int dice10(){
    //Gives a number between 1-10 (10-sided Dice Block)
    //Similar to a certain party game series, that stars a mustachioed plumber
    int result;
    int x = (dunlapRandom())%10;

    if (x == 0){
        result = 10;
    }else{
        result = x;
    }

    return result;
}

int coin_flip(){
    //0-1 Dice Block
    //Returns 0 or 1 to represent heads or tails (or tails or heads)
    int result = (dunlapRandom())%2;
    return result;
}

int diceX(int seed=6){
    //Does a dice roll with a set maximum number
    //Number is set to 6 by default
    int result;

    if (seed == 10){
        result = dice10();
    }else if(seed == 1){
        result = coin_flip();
    }else if(seed == 0){
        result = 0;
    }else{
        int x = (dunlapRandom())%seed;

        if(x == 0){
            result = seed;
        }else{
            result = x;
        }
    }

    return result;
}

int main(int argc, char** argv){
    int result = 0;

    if (argv[1] == NULL){
        // Does a 10 dice roll if there are no arguments
        result = dice10();
        cout << result << '\n';
    }else{
        char* in = argv[1];
        string in_str = (in);

        if(in_str == "help" || in_str == "--help"){
            cout << "Chose a number and a dice will roll\nup to that number.\n\nYou can also have no arguments\nand roll a 1-10 die." << "\n";
        }else{
            //Uses the arguments to chose the dice number
            int x = stoi(in);
            result = diceX(x);
            cout << result << '\n';
        }
    }

    return result;
}