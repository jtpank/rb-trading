#pragma once
#include <memory>
#include <spdlog/spdlog.h>
#include "utils.hpp"

class BtcArbDriver
{
public:
    void update();
    void set_logger(std::shared_ptr<spdlog::logger> logger);

private:
    std::shared_ptr<spdlog::logger> m_logger;
    bool m_simulated;
};