#pragma once
#include <string>
#include <unordered_map>

// Maps title → page_id
extern std::unordered_map<std::string, int> titleToId;

// Maps page_id → title
extern std::unordered_map<int, std::string> idToTitle;

/**
 * Loads the SimpleWiki titles file.
 * File format (decompressed):
 *   <page_id> <title>
 */
void loadTitles(const std::string &filename);

/**
 * Utility to normalize a title (replace spaces with underscores, etc.)
 */
std::string normalizeTitle(const std::string &title);
