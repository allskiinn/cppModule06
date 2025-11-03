#include "../includes/Serializer.hpp"

int main() {
    Data original;
    original.name = "Alisson";
    original.age = 25;
    original.height = 1.68;

    std::cout << "Original pointer : " << &original << std::endl;
    std::cout << "Original data     : " << original.name << ", " << original.age << ", " << original.height << std::endl;

    uintptr_t raw = Serializer::serialize(&original);
    std::cout << "Serialized (uintptr_t) : " << raw << std::endl;

    Data* restored = Serializer::deserialize(raw);
    std::cout << "Deserialized pointer   : " << restored << std::endl;
    std::cout << "Restored data          : " << restored->name << ", " << restored->age << ", " << restored->height << std::endl;

    if (restored == &original)
        std::cout << "\nSuccess: pointers match!" << std::endl;
    else
        std::cout << "\nError: pointers differ!" << std::endl;

    return 0;
}
