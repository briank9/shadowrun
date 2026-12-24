// STATUS: MATCH
// DOES: [Network] Takes the clock time of the host from its answer.
// NAME: Netlib::DyconetConnection::HandleTimeSyncResponse
struct Command {
    char pad_0[8];
    unsigned a, b, c, d;
    char pad_18[0x78 - 0x18];
    unsigned e, f, g, h;
};
struct Session {
    char pad_0[0x68];
    int state;
    char pad_6c[0xaf8 - 0x6c];
    bool blocked;
    char pad_af9[0xf60 - 0xaf9];
    int mode;
    void Forward(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
    void ForwardWhenState7(const Command* command);
};

// FUNCTION: 0064a940
void Session::ForwardWhenState7(const Command* command)
{
    if (state == 7 && !blocked && (mode == 0 || mode == 1))
        Forward(command->a, command->b, command->c, command->d,
                command->e, command->f, command->g, command->h);
}
