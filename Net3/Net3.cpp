#include <iostream>
#include<stdexcept>

template<typename T>
class UniquePtr {
private:
    T* ptr;

public:
    UniquePtr(T* p = nullptr) : ptr(p) {}

    ~UniquePtr() {
        delete ptr;
    }

    UniquePtr(const UniquePtr&) = delete;
    UniquePtr& operator=(const UniquePtr&) = delete;

    T& operator*() const {
        if (ptr == nullptr) {
            throw std::runtime_error("Error ptr=nullptr");
        }
        return *ptr;
    }

    T* operator->() const {
        if (ptr == nullptr) {
            throw std::runtime_error("Error ptr=nullptr");
        }
        return ptr;
    }

    T* release() {
        T* temp = ptr;
        ptr = nullptr;
        return temp;
    }
};

