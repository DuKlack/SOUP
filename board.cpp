#include <vector>
#include <array>
#include <cstdint>
#include <type_traits>
 enum PieceType : uint8_t {
    NO_PIECE_TYPE, PAWN, KNIGHT, BISHOP, ROOK, QUEEN, KING,
    ALL_PIECES = 0,
    PIECE_TYPE_NB = 8
};

enum Piece : uint8_t{
    NO_PIECE,
    W_PAWN = PAWN     ,W_KNIGHT, W_BISHOP, W_ROOK, W_QUEEN, W_KING,
    B_PAWN = PAWN + 8, B_KNIGHT, B_BISHOP, B_ROOK, B_QUEEN, B_KING,
    PIECE_NB = 16
};



//bitboard col search
constexpr uint64_t colA=  0x0101010101010101ULL; 
constexpr uint64_t colB=  colA<<1;
constexpr uint64_t colC=  colA<<2;
constexpr uint64_t colD=  colA<<3;
constexpr uint64_t colE=  colA<<4;
constexpr uint64_t colF=  colA<<5;
constexpr uint64_t colG=  colA<<6;
constexpr uint64_t colH=  colA<<7;
//bitboard row search 
constexpr uint64_t Row1= 0xff;
constexpr uint64_t Row2=  Row1<<(1*8);
constexpr uint64_t colC=  colA<<2;
constexpr uint64_t colD=  colA<<3;
constexpr uint64_t colE=  colA<<4;
constexpr uint64_t colF=  colA<<5;
constexpr uint64_t colG=  colA<<6;
constexpr uint64_t colH=  colA<<7;