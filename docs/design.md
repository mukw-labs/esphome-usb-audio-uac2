# Design (experimental)
Target: ESP32-S3 USB host, stereo line-in PCM, then Sendspin source.
Use averyy/usb_host_uac2 0.3.0 for UAC2; Espressif usb_host_uac for UAC1 if required. Confirm CB5 descriptors and AUX-2 USB VBUS before flashing. Do not assume high-speed-only interfaces work at full speed.
Initial target: 48 kHz, signed 16-bit stereo PCM (192000 bytes/s). Capture callback must not block; buffer complete frames, track overruns and reset on disconnect. Sendspin transport is a separate milestone.
First run lsusb -v on Linux and save the audio streaming interface descriptors, clock sources and supported alternate settings. Verify stereo line-in rather than mono microphone.
