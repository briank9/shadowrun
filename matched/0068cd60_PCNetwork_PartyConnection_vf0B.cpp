// STATUS: MATCH
// PCNetwork::PartyConnection::vf0B: forwards five arguments to the base connection's vf0B, resets the net
// state held at +0xf88, and stores this in the global party-connection pointer (DAT_0153b25c).
// FLAGS: /O2 /Gy
// DOES: [Network] Prepares the connection for creating or joining a party.
// NAME: PCNetwork::PartyConnection::Initialize
struct DyconetConnection {
  void vf0B(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e);
};

struct NetStateReset {
  void Reset();
};

extern void* g_partyConnection;                        // DAT_0153b25c

struct PartyConnection {
  DyconetConnection base;                              // +0x00
  char pad_1[0xf87];
  NetStateReset netState;                              // +0xf88

  void vf0B(unsigned int param_2, unsigned int param_3, unsigned int param_4,
            unsigned int param_5, unsigned int param_6);
};

// FUNCTION: 0068cd60
void PartyConnection::vf0B(unsigned int param_2, unsigned int param_3, unsigned int param_4,
                           unsigned int param_5, unsigned int param_6) {
  base.vf0B(param_2, param_3, param_4, param_5, param_6);
  netState.Reset();
  g_partyConnection = this;
}
