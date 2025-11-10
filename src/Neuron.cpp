#include "../include/Neuron.hpp"
#include<random>



Neuron::Neuron(int vector_size,const std::vector<float>& w, float b){
    // this->x=x;
    this->vector_size=vector_size;
    if(w.size()==0){
        int size=vector_size;
        std::vector<float> w_temp;
        while(size-->0){
           w_temp.push_back(static_cast<float>(rand()) / static_cast<float>(RAND_MAX)); 
        }
        this->w=w_temp;
    }else{
        this->w=w;
    }
    this->b=b;
    // input_size=x.size();
}

float Neuron::get_output(const std::vector<float>& inputs){
    float output_temp=0.0f;
    // int sum;
    for(int i=0;i<inputs.size();i++){
        output_temp+=inputs[i]*w[i];
    }
    output=output_temp+b;
    return output;
}


int Neuron::getGradient(){
    return gradient;
}


// int main(){
//     Neuron n(2,3,4);
//     std::cout<<"Neuron output: "<<n.activation()<<std::endl;
//     return 0;
// }