#include "usb_audio_uac2.h"
#include "esphome/core/log.h"
namespace esphome {
namespace usb_audio_uac2 {
static const char *const TAG = "usb_audio_uac2";
void UsbAudio::setup() {
  ESP_LOGW(TAG, "Experimental scaffold: USB capture not implemented");
  this->mark_failed();
}
void UsbAudio::dump_config() {
  ESP_LOGCONFIG(TAG, "USB Audio UAC2 (scaffold)");
}
}
}
