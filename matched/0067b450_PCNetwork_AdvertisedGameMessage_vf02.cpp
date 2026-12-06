// STATUS: MATCH
struct Sub18 { void Call(void* p, int b); };
struct Host { char pad_0[0x18]; Sub18 sub; };
extern Host* g_1278c34;
struct AdvertisedGameMessage { char pad_0[0x68]; void vf02(); };
// FUNCTION: 0067b450
void AdvertisedGameMessage::vf02()
{
    g_1278c34->sub.Call(reinterpret_cast<char*>(this) + 0x68, 0);
}
