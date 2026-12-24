// STATUS: MATCH
// DOES: [Network] The host sends a message to the machine of one player.
// NAME: PCNetwork::PCNetworkManager::SendToUser
struct UserId { unsigned id; };
struct Message {
  char pad[0x60];
  UserId user;
};
struct ClientId { unsigned id; };
struct GameUser {
  char pad[0xa8];
  ClientId client;
};
struct GameClient;

struct Network {
  char pad[0x68];
  int state;
  bool HasUser(const UserId& id);
  GameUser* CastUserToGameUser(const UserId& id);
  GameClient* CastToGameClient(const ClientId& id);
};
extern Network g_network;

struct Dispatcher {
  void Dispatch(GameClient* client, void* data, int a, int b, int c, int d);
  void Net_DestroyWrapperMessage(const Message* msg, void* data);
};

// FUNCTION: 0067eb10
void Dispatcher::Net_DestroyWrapperMessage(const Message* msg, void* data) {
  if (g_network.state == 7 && g_network.HasUser(msg->user)) {
    GameUser* user = g_network.CastUserToGameUser(msg->user);
    GameClient* client = g_network.CastToGameClient(user->client);
    Dispatch(client, data, 1, 0, 0, 0);
  }
}
