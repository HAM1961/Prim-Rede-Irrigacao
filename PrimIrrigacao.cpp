// Algoritmo de Prim - Trabalho de Teoria dos Grafos
// Adaptado da estrutura GrafoListaPeso.cpp disponibilizada pelo professor.
#include <bits/stdc++.h>
using namespace std;

typedef vector<vector<pair<int,double>>> LP;

void leituraGrafo(LP &G, int m) {
    int a, b;
    double c;
    while (m--) {
        if (!(cin >> a >> b >> c)) throw runtime_error("Entrada incompleta.");
        if (a < 0 || b < 0 || a >= (int)G.size() || b >= (int)G.size() || a == b || c < 0)
            throw runtime_error("Aresta invalida.");
        G[a].push_back(make_pair(b, c));
        G[b].push_back(make_pair(a, c)); // Grafo nao direcionado
    }
}

void escritaGrafo(const LP &G) {
    cout << "Lista de Adjacencia:\n";
    for (int u = 0; u < (int)G.size(); u++) {
        cout << u << ": ";
        for (auto v : G[u]) cout << "[(" << u << "," << v.first << ") w: " << v.second << "] ";
        cout << '\n';
    }
}

// Retorna true se todos os vertices foram alcancados.
bool prim(const LP &G, int inicio) {
    using Aresta = tuple<double,int,int>; // (peso, origem, destino)
    priority_queue<Aresta, vector<Aresta>, greater<Aresta>> fila;
    vector<bool> visitado(G.size(), false);
    visitado[inicio] = true;
    int incluidos = 1;
    double pesoTotal = 0;
    for (const auto &v : G[inicio]) fila.emplace(v.second, inicio, v.first);
    cout << "\nArestas escolhidas pelo algoritmo de Prim:\n";
    cout << fixed << setprecision(2);
    while (!fila.empty() && incluidos < (int)G.size()) {
        auto [peso, u, v] = fila.top(); fila.pop();
        if (visitado[v]) continue;
        visitado[v] = true;
        incluidos++;
        pesoTotal += peso;
        cout << u << " - " << v << " | comprimento: " << peso << " m\n";
        for (const auto &prox : G[v])
            if (!visitado[prox.first]) fila.emplace(prox.second, v, prox.first);
    }
    if (incluidos != (int)G.size()) {
        cerr << "Grafo desconexo: nao existe arvore geradora para todos os vertices.\n";
        return false;
    }
    cout << "Arestas selecionadas: " << incluidos - 1 << "\n";
    cout << "Comprimento total da arvore geradora minima: " << pesoTotal << " m\n";
    return true;
}

int main() {
    int n, m;
    if (!(cin >> n >> m) || n <= 0 || m < 0) {
        cerr << "Informe n e m validos.\n";
        return 1;
    }
    LP Grafo;
    Grafo.assign(n, vector<pair<int,double>>());
    try { leituraGrafo(Grafo, m); }
    catch (const exception &e) { cerr << "Erro: " << e.what() << '\n'; return 1; }
    // Ative a linha abaixo se desejar imprimir todas as conexoes:
    // escritaGrafo(Grafo);
    cout << "Total Vertices: " << n << "\nTotal Arestas: " << m << '\n';
    return prim(Grafo, 0) ? 0 : 1;
}
