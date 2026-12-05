// DEVICE 8DO real-time clock (DS3231).
// HAS_RTC stays 0: this board's pin map is not in the repository.
// Leave the driver off. Do not invent GPIOs and do not copy another board's layout.
#include "config.h"

#if HAS_RTC
#error "HAS_RTC is on, but the 8DO DS3231 pin map is still missing"
#endif
