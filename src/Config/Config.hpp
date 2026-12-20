#pragma once
#ifndef ENIGMA_CONFIG_H
#define ENIGMA_CONFIG_H

#include <Core/Core.hpp>
#include <INIReader.h>
#include <Utility/FileUtils.hpp>

/** Config file Loader (.ini) */
NS_ENIGMA_BEGIN
class Config {
public:
  /** Config Constructor
    *	Loads and initializes config file
    *	@param file_name: ini config file path
    *	@throws std::runtime_error on failure
    */
  explicit Config(const fs::path& file_name);
  ~Config() = default;

public:
  /** Get integer fields from loaded config file
    *	Integers (and make sure its not bool since its also considered integral : https://stackoverflow.com/questions/51859172/recognize-that-a-value-is-bool-in-a-template)
    *	@param section: section name
    *	@param name: field name
    *	@param default_value: default value to return if field not found
    */
  template<Concepts::IsInteger T>
  T Get(const std::string& section, const std::string& name, const T& default_value) const {
    return static_cast<T>(m_ini_reader->GetInteger(section, name, default_value));
  }

  /** Get Floating point fields from loaded config file
    *	@param section: section name
    *	@param name: field name
    *	@param default_value: default value to return if field not found
    */
  template<Concepts::IsFloatingPoint T>
  T Get(const std::string& section, const std::string& name, T default_value) const {
    return static_cast<T>(m_ini_reader->GetReal(section, name, default_value));
  }

  /** Get Boolean fields from loaded config file
    *	@param section: section name
    *	@param name: field name
    *	@param default_value: default value to return if field not found
    */
  template<Concepts::IsBoolean T>
  T Get(const std::string& section, const std::string& name, T default_value) const {
    return m_ini_reader->GetBoolean(section, name, default_value);
  }

  /** Get std::string fields from loaded config file
    *	@param section: section name
    *	@param name: field name
    *	@param default_value: default value to return if field not found
    */
  template<typename T> requires std::is_same_v<T, std::string>
  T Get(const std::string& section, const std::string& name, const T& default_value) const {
    return m_ini_reader->GetString(section, name, default_value);
  }

private:
  std::unique_ptr<INIReader> m_ini_reader{}; /**< inih library loader & parser*/
};
NS_ENIGMA_END

#endif // !ENIGMA_CONFIG_H
