#include <benchmark/benchmark.h>

static void BM_Addition(benchmark::State& state) {
    for (auto _ : state) {
        int result = 2 + 3;
        benchmark::DoNotOptimize(result);
    }
}

BENCHMARK(BM_Addition);

BENCHMARK_MAIN();
