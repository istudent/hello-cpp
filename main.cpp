#define _WIN32_WINNT 0x0A00
#include "httplib.h"
#include <cstdlib>
#include <iostream>

int main() {
    const char* port_env = std::getenv("HTTP_PLATFORM_PORT");
    int port = port_env ? std::atoi(port_env) : 8080;

    httplib::Server svr;
    svr.Get("/", [](const httplib::Request&, httplib::Response& res) {
        res.set_content("Hello World from C++ on Windows App Service!\n", "text/plain; charset=utf-8");
    });

    std::cout << "Starting on 127.0.0.1:" << port << std::endl;
    svr.listen("127.0.0.1", port);
    return 0;
}