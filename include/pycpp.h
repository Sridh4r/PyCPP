#include<iostream>
#include<vector>
#include <algorithm>
#include <stdexcept>
#include <initializer_list>
#include <utility>


namespace py{
    //generic implementation of len() function from python
    template <typename T>
    std::size_t len(const T& datas){
        return datas.size();
    }

    template <typename T>
    void print(const T& data){
        for(auto i : data){
            std::cout<<i<<" ";
        }
        std::cout<<std::endl;
    }

    //implemented list from python with some buildin functions
    template <typename T>
    class List{
        private:
        std::vector<T> data;

        public:

        void append(T value){
            data.push_back(value);
        }

        T pop(){
            if(data.size() == 0){
                throw std::out_of_range("List is empty");
            }
            T value = data[data.size()-1];
            data.pop_back();
            return value;
        }
        
        void sort(){
            std::sort(data.begin(),data.end());
        }

        void reverse(){
            std::reverse(data.begin(), data.end());
        }
        size_t size() const {
            return data.size();
        }

        auto begin() const {
            return data.begin();
        }

        auto end() const {
            return data.end();
        }

    };
}