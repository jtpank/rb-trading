#include <spdlog/spdlog.h>
#include <spdlog/sinks/stdout_color_sinks.h>
#include <spdlog/sinks/basic_file_sink.h>
#include <filesystem>
#include <iostream>
#include "BtcArbDriver.hpp"

namespace fs = std::filesystem;

int main (int argc, char** argv) {
    fs::path cwd = fs::current_path();
    fs::path log_dir = cwd / "logs";
    fs::path log_file = log_dir / "basic-log.log";
    
    std::cout << "Current path: " << cwd << std::endl;
    std::cout << "Log file: " << log_file << std::endl;

    auto console_sink = std::make_shared<spdlog::sinks::stdout_color_sink_mt>();
    console_sink->set_level(spdlog::level::trace);
    console_sink->set_pattern("[multi_sink_example] [%^%l%$] %v");

    auto file_sink = std::make_shared<spdlog::sinks::basic_file_sink_mt>(log_file.string(), true);
    file_sink->set_level(spdlog::level::trace);

    auto logger = std::make_shared<spdlog::logger>(
                    "multi_sink",
                    spdlog::sinks_init_list{console_sink, file_sink}
                );

    logger->info("Welcome this is primary logger!");
    logger->warn("This should appear in both, new attempt!");

    BtcArbDriver driver;
    driver.set_logger(logger);

    logger->info("Exiting.");
    return 0;
}
