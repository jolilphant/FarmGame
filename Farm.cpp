#include "animal.hpp"
#include "duck.cpp"
#include <vector>


using namespace std;

class Farm{
    private:
        vector<Duck*> flock;

    public:
        void addDuck(Duck* d){
            flock.push_back(d);
        }

        int countDucks(){
            return flock.size();
        }

        Duck* getDuck(int index){
            return flock[index];
        }
};