#pragma once
#include <unordered_map>
#include <vector>
#include <string>

/**
 * Graph stored as adjacency list.
 * graph[from_page_id] → vector of to_page_ids
 */
extern std::unordered_map<int, std::vector<int>> graph;

/**
 * Loads the SimpleWiki pagelinks SQL dump.
 * Each link tuple is:
 *   (from_id, namespace, to_id)
 * Only namespace = 0 is considered.
 */
void loadPagelinks(const std::string &filename);
