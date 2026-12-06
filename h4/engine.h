#ifndef ENGINE_H
#define ENGINE_H

class Engine{
    private:
        int horsepower;
        double displacement;
    public:
        Engine();
        Engine(int horsepower, double displacement);
 
        int getHorsepower();
        double getDisplacement();

        void setHorsepower(int horsepower);
        void setDisplacement(double displacement);
};
#endif