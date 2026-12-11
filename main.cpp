#include <cstdint>
#include <iostream>

int main() {
    // 1. uint64_t bitboard: all 64 squares in one 64-bit register.
    // Bit 0 = a1, Bit 8 = a2, ..., Bit 56 = a8.
    constexpr uint64_t file_a_bb = 0x0101010101010101ULL;

    // Shift all 8 ranks east (toward the b-file) in one instruction,
    // masking ~file_a_bb first so h-file bits never wrap around.
    constexpr uint64_t file_b_bb = (file_a_bb & ~file_a_bb) << 1;

    // 2. char[8]: 8 separate bytes (one per rank).
    // Each byte holds 1 (a-file) in its lowest bit, not a whole-board shift unit.
    char file_a_bytes[8] = {1, 1, 1, 1, 1, 1, 1, 1};

    // Shifting each byte left moves bit 0 -> bit 1 inside each byte,
    // but you must loop over all 8 elements manually.
    char file_b_bytes[8];
    for (int rank = 0; rank < 8; ++rank) {
        file_b_bytes[rank] = static_cast<char>(file_a_bytes[rank] << 1);
    }

    std::cout << "uint64_t file_b: 0x" << std::hex << file_b_bb << "\n";
    std::cout << "char[8]  file_b rank 0: " << static_cast<int>(file_b_bytes[0]) << "\n";
    return 0;
}