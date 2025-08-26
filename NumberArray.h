#ifndef NUMBERARRAY_H_INCLUDED
#define NUMBERARRAY_H_INCLUDED

class NumberArray {

    private:
        double *arrayPointer;
        int size;
    public:
        //constructor
        NumberArray(int s);
        //destructor
        ~NumberArray();

        //mutator
        void setCell(int c, double val);
        //accessor
        double getCell(int cellNum);

        //basic functions
        double getAverage();
        double getHighest();
        double getLowest();

};


#endif // NUMBERARRAY_H_INCLUDED