// STATUS: MATCH
// DOES: [Input] Creates the object for an older controller.
// NAME: PC::DXController::DXController
namespace PC {
struct Controller {
    virtual void update();
    char pad[0x14];
    Controller();
};
struct DXController : Controller {
    int values[7];
    int buttons[8];
    int x, y;
    int a, b;
    float dx, dy;
    virtual void update();
    DXController();
};

// FUNCTION: 006763f0
DXController::DXController() {
    for (int i = 0; i < 8; ++i)
        buttons[i] = 0;
    for (int j = 0; j < 7; ++j)
        values[j] = 0;
    a = 0;
    b = 0;
    x = -1;
    y = -1;
    dx = 0;
    dy = 0;
}
}
