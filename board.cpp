#include <vector>
enum class Role{ QUEEN,KING,PONY,BISHOP,PAWN,ROOK};
class piece{
    public:
        int value;
        Role role;
        int side;
        void move ();
    private:
        std::vector<char[2]> movelist();
}
class board{

}