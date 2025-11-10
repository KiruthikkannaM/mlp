#include "../include/Layer.hpp"



Layer::Layer(int input_size, int output_size, bool activation_required, std::vector<float>& inputs){

    inputs.resize(input_size);
    this->activation_required=activation_required;
    if(inputs.size()!=0) this->inputs=inputs;
    no_of_neurons=output_size;
    for(int i=0;i<no_of_neurons;i++){
        neurons.push_back(Neuron(input_size));
    }

    
    
}

std::vector<float> Layer::forward(const std::vector<float>& input){
    if(input.size()==0){
        if(inputs.size()==0){
            throw std::runtime_error("Input size is 0");
        }
    }
    if(inputs.size()==0){
        this->inputs=input;
    }
    

    for(auto& neuron:neurons){
        float curr_output=neuron.get_output(inputs);
        outputs.push_back(curr_output);
    }
    return outputs;
}

std::vector<std::vector<float>> Layer::parameters(){
    std::vector<std::vector<float>> params;
    for(auto& neuron:neurons){
        std::vector<float> curr_params;
        curr_params=neuron.get_weight();
        curr_params.push_back(neuron.get_bias());
        params.push_back(curr_params);
    }
    return params;
}



