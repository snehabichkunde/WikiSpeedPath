#pragma once
#include <string>

/**
 * Prints basic statistics:
 *   total nodes, total edges,
 *   average degree, max degree, etc.
 */
void printGraphStats();

/**
 * Saves graph to a binary file (optional optimization).
 * Faster startup than parsing the SQL dump every time.
 */
void saveGraphBinary(const std::string &filename);

/**
 * Loads graph from a pre-saved binary file.
 */
void loadGraphBinary(const std::string &filename);
