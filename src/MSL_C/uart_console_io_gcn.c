/* MSL_C uart_console_io_gcn.c from the Skyward Sword decomp (zeldaret/ss, CC0): its code is the game's (0x80220874-0x8022094C,
   built with the MSL flags cflags_ss_msl). The game's names for its functions: */
#define __TRK_write_console fn_80227FF0
#define __write_console fn_80220874
#define __close_console fn_80220944

#include "uart_console_io_gcn.h"
#include <rvl/OS.h>

int InitializeUART(size_t);
int WriteUARTN(unsigned char*, size_t);
int __TRK_write_console(__file_handle handle, unsigned char* buffer, size_t* count,
                        __idle_proc idle_fn);

int __write_console(__file_handle handle, unsigned char* buffer, size_t* count,
                    __idle_proc idle_fn) {
    static int initialized;

    if ((OSGetConsoleType() & 0x20000000) == 0) {
        int uart_init = 0;
        if (initialized == FALSE) {
            uart_init = InitializeUART(0xE100);

            if (uart_init == 0) {
                initialized = 1;
            }
        }

        if (uart_init != 0) {
            return 1;
        }

        if (WriteUARTN(buffer, *count) != 0) {
            *count = 0;
            return 1;
        }
    }

    __TRK_write_console(handle, buffer, count, idle_fn);
    return 0;
}

int __close_console(__file_handle handle) {
    return 0;
}
