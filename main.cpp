#include <iostream>
#include <string>
#include <curl/curl.h>
using namespace std;

int main() {
    cout << "KINO OLAMI BOT ISHLAYAPTI!" << endl;
    curl_global_init(CURL_GLOBAL_DEFAULT);

    CURL *curl = curl_easy_init();

    if (curl) {
        cout << "LIBCURL TAYYOR!" << endl;
        curl_easy_cleanup(curl);
    }

    curl_global_cleanup();
    return 0;
}
