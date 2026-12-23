#pragma once

#include <cstdint>
#include <string>

namespace soem_interface_rsl {

//! What the EtherCAT chip of a slave says about itself and its microcontroller, see EthercatBusBase::getSlaveDiagnosis().
struct SlaveDiagnosis {
  bool isRead{false};               // false: the slave's EtherCAT chip didn't answer, the other values mean nothing
  uint16_t alStatus{0};             // 0x0130: state in bits 0-3, error in bit 4. Can be old if the microcontroller hangs.
  uint16_t alStatusCode{0};         // 0x0134
  std::string alStatusText;         // SOEM's text for alStatusCode
  bool pdiWatchdogRunning{false};   // 0x0110 bit 1: false if the microcontroller stopped accessing the EtherCAT chip
};

}  // namespace soem_interface_rsl
