/* OpenSSL 1.1.1 shim: paho-mqtt was compiled against OpenSSL 3 headers. */
#include <openssl/ssl.h>

#if OPENSSL_VERSION_NUMBER < 0x30000000L
X509 *SSL_get1_peer_certificate(const SSL *ssl)
{
    return SSL_get_peer_certificate((SSL *)ssl);
}
#endif
