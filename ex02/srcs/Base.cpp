#include "../includes/Base.hpp"
#include "../includes/A.hpp"
#include "../includes/B.hpp"
#include "../includes/C.hpp"

Base* generate(void) {
    std::srand(std::time(NULL));
    int r = std::rand() % 3;
    switch (r) {
        case 0:
            std::cout << "Generated type: A" << std::endl;
            return new A();
        case 1:
            std::cout << "Generated type: B" << std::endl;
            return new B();
        default:
            std::cout << "Generated type: C" << std::endl;
            return new C();
    }
}

void identify(Base* p) {
    if (dynamic_cast<A*>(p))
        std::cout << "Identified: A" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "Identified: B" << std::endl;
    else if (dynamic_cast<C*>(p))
        std::cout << "Identified: C" << std::endl;
    else
        std::cout << "Identified: Unknown type" << std::endl;
}

void identify(Base& p) {
    try {
        (void)dynamic_cast<A&>(p);
        std::cout << "Identified: A" << std::endl;
        return;
    } catch (...) {}

    try {
        (void)dynamic_cast<B&>(p);
        std::cout << "Identified: B" << std::endl;
        return;
    } catch (...) {}

    try {
        (void)dynamic_cast<C&>(p);
        std::cout << "Identified: C" << std::endl;
        return;
    } catch (...) {}

    std::cout << "Identified: Unknown type" << std::endl;
}

Base::~Base(void) {
    std::cout << "Base destroyer called" << std::endl;
}