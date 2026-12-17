#include "Serializer.hpp"

int main(void)
{
	Data data;
	data.name = "Tozé";
	data.value = 69420;

	Data *ogPointer = &data;
	uintptr_t serPointer = Serializer::serialize(ogPointer);
	Data *desPointer = Serializer::deserialize(serPointer);

	std::cout << "Original pointer: " << ogPointer << std::endl;
	std::cout << "Serialized pointer: " << serPointer << std::endl;
	std::cout << "Restored pointer: " << desPointer << std::endl;
	std::cout << std::endl;

	std::cout << "Original name: " << ogPointer->name << std::endl;
	std::cout << "Original value: " << ogPointer->value << std::endl;
	std::cout << "Restored name: " << desPointer->name << std::endl;
	std::cout << "Restored value: " << desPointer->value << std::endl;
	std::cout << std::endl;

	ogPointer->name = "Jojo";
	ogPointer->value = 999;
	std::cout << "Original name: " << ogPointer->name << std::endl;
	std::cout << "Original value: " << ogPointer->value << std::endl;
	std::cout << "Restored name: " << desPointer->name << std::endl;
	std::cout << "Restored value: " << desPointer->value << std::endl;
	return 0;
}
