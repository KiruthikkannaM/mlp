#pragma once
#include<iostream>
#include<vector>


class Neuron{
private:
    std::vector<float> w;
    float b=0;
    // std::vector<float> x;
    float output;
    int gradient=0;
    int input_size=0;
    int vector_size;

public:
    Neuron(int vector_size,const std::vector<float>& w={}, float b=0);
    std::vector<float> get_weight(){
        return w;
    }
    float get_bias(){
        return {b};
    }

    float get_output(const std::vector<float>& inputs);
    int getGradient();
};
