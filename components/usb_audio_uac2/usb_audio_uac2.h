#pragma once
#include "esphome/core/component.h"
namespace esphome {
namespace usb_audio_uac2 {
class UsbAudio : public Component {
 public:
  void setup() override;
  void dump_config() override;
};
}
}
