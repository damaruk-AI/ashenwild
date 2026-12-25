#include <iostream>

int main()
{
    std::cout << "ASHENWILD 0.1.0\n";
#ifdef ASHENWILD_WITH_JOLT
    std::cout << "Jolt Physics: linked\n";
#else
    std::cout << "Jolt Physics: not linked\n";
#endif
    std::cout << "Native runtime bootstrap initialized. Rendering integration is the next milestone.\n";
    return 0;
}
