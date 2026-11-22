/* abort_exit_ppc_eabi.c (.sbss 0x80570078): the exit hook misc_io.c's __stdio_atexit installs; the file's
   functions are not in this game (dead-stripped). */
#pragma force_active on
void (*__stdio_exit)(void) = 0;
