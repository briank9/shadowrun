// STATUS: MATCH
// Tail-jumps to the thiscall Network_SetQosListen (0x668800) with the global object as this.
struct NetQos634920 {
  void FUN_00668800(char c);
};
extern NetQos634920 g_net_qos_634920;

// FUNCTION: 00634920
void __stdcall FUN_00634920(char c) {
  g_net_qos_634920.FUN_00668800(c);
}
