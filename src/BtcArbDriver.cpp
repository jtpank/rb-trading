#include "BtcArbDriver.hpp"

void BtcArbDriver::set_logger(std::shared_ptr<spdlog::logger> logger)
{
    m_logger = std::move(logger);
    m_logger->info("Succesfully set logger in BtcArbDriver!");
}