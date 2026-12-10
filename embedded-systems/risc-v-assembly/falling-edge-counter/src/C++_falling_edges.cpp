#include <iostream>
#include <cstdint>

int main()
{
    // Define the original 256-bit input array.
    // Eight 32-bit words = 256 bits.
    uint32_t data[8] = {
        0x11111111, 0x22222222,
        0x33333333, 0xE4E4E4E4,
        0x55555555, 0x00000000,
        0x88888888, 0xFFFFFFFF
    };

    // Initialize the falling-edge counter.
    int contador = 0;

    // WORD_LOOP: Go through the eight words.
    for (int i = 0; i < 8; i++)
    {
        // Load the current 32-bit word.
        uint32_t number = data[i];

        // BIT_LOOP: Compare adjacent bits within each word.
        for (int a = 31; a > 0; a--)
        {
            // Extract the current bit.
            uint32_t actual = (number >> a) & 1u;

            // Extract the following bit.
            uint32_t following = (number >> (a - 1)) & 1u;

            // Count a falling-edge transition (1 -> 0).
            if (actual == 1 && following == 0)
            {
                contador++;
            }
        }

        // Check the boundary between consecutive words.
        // Skip this check after the last word.
        if (i < 7)
        {
            // Extract bit 0 of the current word.
            uint32_t actual = number & 1u;

            // Extract bit 31 of the next word.
            uint32_t following = (data[i + 1] >> 31) & 1u;

            // Count a falling-edge transition (1 -> 0).
            if (actual == 1 && following == 0)
            {
                contador++;
            }
        }
    }

    // Display the final result.
    std::cout << "Falling edges: " << contador << '\n';

    return 0;
}
