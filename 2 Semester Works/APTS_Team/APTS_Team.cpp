#include <stdio.h>

#define MAX_NODES 30000
#define MAX_LEVELS 100

struct Node {
    unsigned int id;
    unsigned int woman;
    unsigned int man;
};

Node nodes[MAX_NODES];
unsigned int ids[MAX_NODES];
int node_count = 0;

int level_counts[MAX_LEVELS];
unsigned int level_nodes[MAX_LEVELS][MAX_NODES];

// Map ID to index, or create new entry if not found
int find_or_add_id(unsigned int id) {
    for (int i = 0; i < node_count; i++) {
        if (ids[i] == id) return i;
    }

    if (node_count >= MAX_NODES) return -1;

    ids[node_count] = id;
    nodes[node_count].id = id;
    nodes[node_count].woman = 0;
    nodes[node_count].man = 0;
    return node_count++;
}

// Find root (ID never invited by anyone)
int find_root() {
    char invited[MAX_NODES] = {0};
    for (int i = 0; i < node_count; i++) {
        if (nodes[i].woman) {
            int wi = find_or_add_id(nodes[i].woman);
            if (wi >= 0 && wi < MAX_NODES) invited[wi] = 1;
        }
        if (nodes[i].man) {
            int mi = find_or_add_id(nodes[i].man);
            if (mi >= 0 && mi < MAX_NODES) invited[mi] = 1;
        }
    }
    for (int i = 0; i < node_count; i++) {
        if (!invited[i]) return i;
    }
    return -1;
}

// BFS traversal to assign levels
void bfs(int root_index) {
    int queue[MAX_NODES], q_start = 0, q_end = 0;
    int levels[MAX_NODES];

    for (int i = 0; i < MAX_NODES; i++) {
        levels[i] = -1;
    }

    queue[q_end++] = root_index;
    levels[root_index] = 0;

    while (q_start < q_end) {
        int curr = queue[q_start++];
        int level = levels[curr];

        if (level < MAX_LEVELS && level_counts[level] < MAX_NODES) {
            level_nodes[level][level_counts[level]++] = nodes[curr].id;
        }

        if (nodes[curr].woman) {
            int wi = find_or_add_id(nodes[curr].woman);
            if (wi >= 0 && levels[wi] == -1 && q_end < MAX_NODES) {
                levels[wi] = level + 1;
                queue[q_end++] = wi;
            }
        }
        if (nodes[curr].man) {
            int mi = find_or_add_id(nodes[curr].man);
            if (mi >= 0 && levels[mi] == -1 && q_end < MAX_NODES) {
                levels[mi] = level + 1;
                queue[q_end++] = mi;
            }
        }
    }
}

// Main program
int main() {
    FILE *fin = fopen("team.in", "r");
    FILE *fout = fopen("team.out", "w");

    if (!fin || !fout) return 1;

    for (int i = 0; i < MAX_LEVELS; i++) {
        level_counts[i] = 0;
    }

    unsigned int p, w, m;
    while (fscanf(fin, "%u %u %u", &p, &w, &m) == 3) {
        if (p == 0 && w == 0 && m == 0) break;

        int pi = find_or_add_id(p);
        if (pi == -1) continue;

        if (w != 0) find_or_add_id(w);
        if (m != 0) find_or_add_id(m);

        nodes[pi].woman = w;
        nodes[pi].man = m;
    }

    int root = find_root();
    if (root != -1) {
        bfs(root);

        int max_level = 0;
        for (int i = 0; i < MAX_LEVELS; i++) {
            if (level_counts[i] > 0) max_level = i;
        }

        for (int lvl = max_level; lvl >= 0; lvl--) {
            fprintf(fout, "%d:", lvl);
            for (int i = 0; i < level_counts[lvl]; i++) {
                fprintf(fout, " %u", level_nodes[lvl][i]);
            }
            fprintf(fout, "\n");
        }
    }

    fclose(fin);
    fclose(fout);
    return 0;
}
