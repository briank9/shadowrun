// STATUS: MATCH
// DOES: [Menus] Creates the scoreboard with its starting values.
// NAME: XUI::CSRScoreBoard::CSRScoreBoard
namespace XUI {
struct CSRInGameScene {
    CSRInGameScene();
    virtual ~CSRInGameScene();
    char reserved[0x20];
    bool flag;
    char rest[0x33];
};
struct Fields {
    unsigned field68, field6c, field70;
    Fields() : field68(0), field6c(0), field70(0) {}
};
struct Arrays { Arrays(); };
struct CSRScoreBoard : CSRInGameScene {
    unsigned field58;
    unsigned field5c;
    char gap[8];
    Fields fields;
    unsigned field74;
    Arrays arrays;
    CSRScoreBoard();
    virtual ~CSRScoreBoard();
};

// FUNCTION: 00424460
CSRScoreBoard::CSRScoreBoard()
    : field58(0), field5c(0), field74(0) {
    flag = false;
}
}
