// STATUS: MATCH
// DOES: [Network] Asks a web server for a session with a GET request and cuts the number of the session out of the answer.
// Http_BuildGetRequest
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <string>

int __stdcall Ordinal_4(int s);

struct Http {
  char pad_0[0x18];
  std::string host;        // +0x18
  std::string path;        // +0x34
  std::string sessionId;   // +0x50
  int sock;                // +0x6c
  char pad_70[0xb1 - 0x70];
  char open;               // +0xb1
  bool Connect();                          // 0x985720
  bool Ready();                            // 0x9857b0
  void Send(const char* p, unsigned n);    // 0x985830
  int Recv(char* buf, int n);              // 0x9858c0
  bool BuildGetRequest();
};

// FUNCTION: 009861a0
bool Http::BuildGetRequest() {
  std::string req("GET ");
  req += path;
  req += " HTTP/1.1\r\n";
  req += "Accept: */*\r\n";
  req += "Accept-Language: en-us\r\n";
  req += "Accept-Encoding: gzip, deflate\r\n";
  req += "User-Agent: Xbox\r\n";
  req += "Host: ";
  req += host;
  req += "\r\n";
  req += "Connection: Keep-Alive\r\n";
  req += "Cache-Control: no-cache\r\n";
  req += "\r\n";
  char buf[0x400] = { 0 };
  if (!Connect())
    return false;
  if (!Ready())
    return false;
  Send(req.c_str(), req.size());
  int n = Recv(buf, 0x400);
  std::string notFound("HTTP/1.1 404 Not Found\r\n");
  std::string resp(buf);
  bool ok = resp.find(notFound) == -1;
  if (n != -1) {
    std::string tag("<SESSIONID>");
    std::string r2(buf);
    unsigned s = r2.find("<SESSIONID>");
    s += tag.size();
    unsigned e = r2.rfind("<SESSIONID>");
    sessionId = r2.substr(s, e - s);
  }
  if (open)
    Ordinal_4(sock);
  return ok;
}
