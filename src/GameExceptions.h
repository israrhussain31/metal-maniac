#pragma once
#include <stdexcept>
#include <string>

class GameException : public std::runtime_error {
public:
    explicit GameException(const std::string& message)
        : std::runtime_error(message) {}
};

class FileLoadException : public GameException {
public:
    explicit FileLoadException(const std::string& filename)
        : GameException("Failed to load file: " + filename) {
    }
};

class TextureLoadException : public FileLoadException {
public:
    explicit TextureLoadException(const std::string& filename)
        : FileLoadException("Texture " + filename) {
    }
};

class SoundLoadException : public FileLoadException {
public:
    explicit SoundLoadException(const std::string& filename)
        : FileLoadException("Sound " + filename) {
    }
};

class MusicLoadException : public FileLoadException {
public:
    explicit MusicLoadException(const std::string& filename)
        : FileLoadException("Music " + filename) {
    }
};

class InitializationException : public GameException {
public:
    explicit InitializationException(const std::string& component)
        : GameException("Failed to initialize " + component) {
    }
};