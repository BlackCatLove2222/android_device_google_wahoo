/*
 * modem_voter - nekoOS modem subsystem voter for wahoo.
 *
 * On stock, cnss-daemon votes for the modem through the peripheral
 * manager (pm-service), which opens /dev/subsys_modem; opening that
 * device is the subsystem_get() vote that boots the modem, and the
 * WLAN firmware service (WLFW) that icnss waits for lives on the
 * modem. The stock cnss-daemon blob cannot cast that vote on this
 * build (its peripheral-manager path is broken with the Android 15
 * libbinder), so the modem never boots and WiFi/telephony are dead.
 *
 * This tiny daemon casts the vote instead: open the device once and
 * hold it. Closing the fd would release the vote and power the modem
 * down, so it pauses forever; init restarts it if it ever dies.
 */
#include <fcntl.h>
#include <unistd.h>

int main(void)
{
    int fd = -1;

    while (fd < 0) {
        fd = open("/dev/subsys_modem", O_RDONLY);
        if (fd < 0)
            sleep(1);
    }

    for (;;)
        pause();

    return 0;
}
