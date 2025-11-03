#include "../includes/Base.hpp"

int main() {
    Base* obj = generate();

    std::cout << "\n--- Using pointer ---" << std::endl;
    identify(obj);

    std::cout << "--- Using reference ---" << std::endl;
    identify(*obj);

    delete obj;
    return 0;
}
