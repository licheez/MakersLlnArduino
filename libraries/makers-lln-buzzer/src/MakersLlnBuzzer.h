#pragma once

#include <Arduino.h>

/// @brief Provides control over a passive buzzer.
/// @details Allows the generation of continuous
/// or timed tones at a specified frequency.
class MakersLlnBuzzer
{
public:
    /// @brief Initializes the buzzer.
    /// @param pin Digital pin connected to the buzzer.
    void begin(uint8_t pin);

    /// @brief Generates a tone at the specified frequency.
    /// @param frequency Frequency in Hertz (Hz).
    /// @param duration Duration in milliseconds (ms).
    /// A value of zero generates a continuous tone.
    /// @pre begin() must have been called.
    void playTone(
        unsigned int frequency,
        unsigned long duration = 0);

    /// @brief Stops the currently generated tone.
    /// @pre begin() must have been called.
    void stop();

private:
    /// @brief Digital pin assigned to the buzzer.
    uint8_t _pin = 255;
};