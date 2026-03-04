#include <drogon/drogon.h>

int main() {
    // 1. Define a simple GET handler for the root path "/"
    drogon::app().registerHandler(
        "/",
        [](const drogon::HttpRequestPtr &,
           std::function<void(const drogon::HttpResponsePtr &)> &&callback) {
            auto resp = drogon::HttpResponse::newHttpResponse();
            resp->setBody("Hello from Drogon + Conan!");
            resp->setStatusCode(drogon::k200OK);
            callback(resp);
        },
        {drogon::Get});

    // 2. Set the listening port
    LOG_INFO << "Server running on http://127.0.0.1:8080";
    drogon::app().addListener("0.0.0.0", 8080);

    // 3. Start the event loop
    drogon::app().run();

    return 0;
}