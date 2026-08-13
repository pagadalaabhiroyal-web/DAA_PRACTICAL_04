#include <iostream>
#include <vector>

int main() {
    // 1. Standard 'for' loop (Best for known counts)
    for (int i = 0; i < 3; ++i) {
        std::cout << i << " "; 
    }

    // 2. 'while' loop (Best when condition dictates length)
    int count = 0;
    while (count < 3) {
        std::cout << count << " ";
        count++;
    }

    // 3. 'do-while' loop (Guarantees at least one execution)
    int x = 0;
    do {
        std::cout << x << " ";
        x++;
    } while (x < 3);

    // 4. Range-based 'for' loop (Best for containers)
    std::vector<int> nums = {10, 20, 30};
    for (int num : nums) {
        std::cout << num << " ";
    }
}
