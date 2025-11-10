#pragma once
#include "Neuron.hpp"
#include<iostream>
#include<vector>


class Layer{
private:
    int no_of_neurons=0;
    std::vector<Neuron> neurons;
    std::vector<float> outputs;
    bool activation_required=false;
    

public:
    std::vector<float> inputs;
    Layer(int input_size, int output_size, bool activation_required=false, std::vector<float>& inputs={});  //input_size to size the inputs vector and output_size to size the no_of_neurons
    std::vector<float> forward(const std::vector<float>& input={});
    std::vector<std::vector<float>> parameters();
};