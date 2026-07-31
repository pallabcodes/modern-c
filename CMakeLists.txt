cmake_minimum_required(VERSION 3.16)
project(modern_c VERSION 0.1.0 LANGUAGES C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

option(BUILD_FUNDAMENTALS "Build the educational fundamentals lab executables" OFF)

# Industrial Warning Flags
if(MSVC)
    add_compile_options(/W4 /WX)
else()
    add_compile_options(-Wall -Wextra -Werror -pedantic -Wstrict-prototypes)
endif()

# Global Header Directory Layout
include_directories(
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/src
)

# Layer 0: Foundation
set(FOUNDATION_SRCS src/foundation/foundation_test.c)

# Layer 1: Core
set(CORE_SRCS
    src/core/arena/arena.c src/core/arena/arena_test.c
    src/core/buffer/buffer.c src/core/buffer/buffer_test.c
    src/core/span/span.c src/core/span/span_test.c
)

# Layer 2: Memory
set(MEMORY_SRCS
    src/memory/alignment/alignment.c src/memory/alignment/alignment_test.c
    src/memory/padding/padding.c src/memory/padding/padding_test.c
    src/memory/layout/layout.c src/memory/layout/layout_test.c
)

# Layer 3: Allocator
set(ALLOCATOR_SRCS
    src/allocator/pool/pool.c src/allocator/pool/pool_test.c
    src/allocator/freelist/freelist.c src/allocator/freelist/freelist_test.c
    src/allocator/slab/slab.c src/allocator/slab/slab_test.c
)

# Layer 4: Containers
set(CONTAINERS_SRCS
    src/containers/vector/vector.c src/containers/vector/vector_test.c
    src/containers/ringbuffer/ringbuffer.c src/containers/ringbuffer/ringbuffer_test.c
)

# Layer 5: Diagnostics
set(DIAGNOSTICS_SRCS
    src/diagnostics/memory_dump/memory_dump.c src/diagnostics/memory_dump/memory_dump_test.c
)

# Static Library Target: modern_c_engine
add_library(modern_c_engine STATIC
    ${FOUNDATION_SRCS} ${CORE_SRCS} ${MEMORY_SRCS}
    ${ALLOCATOR_SRCS} ${CONTAINERS_SRCS} ${DIAGNOSTICS_SRCS}
)

# Test Suite Executable Target
add_executable(modern_c_tests src/test_main.c)
target_link_libraries(modern_c_tests PRIVATE modern_c_engine)

# Concept Demos
add_executable(example_why_alignment src/examples/why_alignment.c)
target_link_libraries(example_why_alignment PRIVATE modern_c_engine)

add_executable(example_why_padding src/examples/why_padding.c)
target_link_libraries(example_why_padding PRIVATE modern_c_engine)

# Layer 7: CLI Executable Target
add_executable(modern_c_cli src/cli/main.c)
target_link_libraries(modern_c_cli PRIVATE modern_c_engine)

# Fundamentals Domain Curriculum Option
if(BUILD_FUNDAMENTALS)
    add_executable(fundamental_bytes fundamentals/memory/bytes/main.c)
    target_link_libraries(fundamental_bytes PRIVATE modern_c_engine)

    add_executable(bytes_exp01_basics fundamentals/memory/bytes/01_byte_basics.c)
    target_link_libraries(bytes_exp01_basics PRIVATE modern_c_engine)

    add_executable(bytes_exp02_hex_dump fundamentals/memory/bytes/02_hex_dump.c)
    target_link_libraries(bytes_exp02_hex_dump PRIVATE modern_c_engine)

    add_executable(bytes_exp03_integers fundamentals/memory/bytes/03_integer_bytes.c)
    target_link_libraries(bytes_exp03_integers PRIVATE modern_c_engine)

    add_executable(bytes_exp04_floats fundamentals/memory/bytes/04_float_bytes.c)
    target_link_libraries(bytes_exp04_floats PRIVATE modern_c_engine)

    add_executable(bytes_exp05_pointers fundamentals/memory/bytes/05_pointer_bytes.c)
    target_link_libraries(bytes_exp05_pointers PRIVATE modern_c_engine)

    add_executable(bytes_exp06_memcpy fundamentals/memory/bytes/06_memcpy_memcmp.c)
    target_link_libraries(bytes_exp06_memcpy PRIVATE modern_c_engine)

    add_executable(bytes_exp07_endianness fundamentals/memory/bytes/07_endianness.c)
    target_link_libraries(bytes_exp07_endianness PRIVATE modern_c_engine)

    add_executable(bytes_exp08_strings fundamentals/memory/bytes/08_string_bytes.c)
    target_link_libraries(bytes_exp08_strings PRIVATE modern_c_engine)

    add_executable(bytes_exp09_compiler fundamentals/memory/bytes/compiler_optimizations.c)
    target_link_libraries(bytes_exp09_compiler PRIVATE modern_c_engine)

    add_executable(bytes_exp10_mmap fundamentals/memory/bytes/mmap_pages.c)
    target_link_libraries(bytes_exp10_mmap PRIVATE modern_c_engine)

    add_executable(bytes_exp11_cachelines fundamentals/memory/bytes/cache_lines.c)
    target_link_libraries(bytes_exp11_cachelines PRIVATE modern_c_engine)

    add_executable(bytes_exp12_perf fundamentals/memory/bytes/sequential_vs_random.c)
    target_link_libraries(bytes_exp12_perf PRIVATE modern_c_engine)

    add_executable(bits_exp01_basics fundamentals/memory/bits/01_bit_basics.c)
    target_link_libraries(bits_exp01_basics PRIVATE modern_c_engine)

    add_executable(bits_exp02_masks fundamentals/memory/bits/02_bit_masks.c)
    target_link_libraries(bits_exp02_masks PRIVATE modern_c_engine)

    add_executable(bits_exp03_intrinsics fundamentals/memory/bits/03_popcount_clz.c)
    target_link_libraries(bits_exp03_intrinsics PRIVATE modern_c_engine)

    add_executable(bits_exp04_fields fundamentals/memory/bits/04_bitfields.c)
    target_link_libraries(bits_exp04_fields PRIVATE modern_c_engine)

    add_executable(mod1_binary_rep fundamentals/memory/binary_representation/01_binary_rep.c)
    target_link_libraries(mod1_binary_rep PRIVATE modern_c_engine)

    add_executable(mod1_object_rep fundamentals/memory/object_representation/01_object_rep.c)
    target_link_libraries(mod1_object_rep PRIVATE modern_c_engine)

    add_executable(mod1_endianness fundamentals/memory/endianness/01_endianness_swap.c)
    target_link_libraries(mod1_endianness PRIVATE modern_c_engine)

    add_executable(mod1_alignment fundamentals/memory/alignment/01_alignment_rules.c)
    target_link_libraries(mod1_alignment PRIVATE modern_c_engine)

    add_executable(mod1_padding fundamentals/memory/padding/01_padding_math.c)
    target_link_libraries(mod1_padding PRIVATE modern_c_engine)

    add_executable(mod00_pipeline fundamentals/00_foundations/compilation_pipeline/01_pipeline.c)
    target_link_libraries(mod00_pipeline PRIVATE modern_c_engine)

    add_executable(mod02_pointers fundamentals/02_memory_access/pointers/01_pointers.c)
    target_link_libraries(mod02_pointers PRIVATE modern_c_engine)

    add_executable(mod12_atomics fundamentals/12_concurrency/atomics/01_atomics.c)
    target_link_libraries(mod12_atomics PRIVATE modern_c_engine)

    add_executable(lexical_char_types fundamentals/language/00_lexical/characters/experiments/01_char_types.c)
    target_link_libraries(lexical_char_types PRIVATE modern_c_engine)

    add_executable(lexical_char_literals fundamentals/language/00_lexical/characters/experiments/02_character_literals.c)
    target_link_libraries(lexical_char_literals PRIVATE modern_c_engine)

    add_executable(lexical_tokens fundamentals/language/00_lexical/tokens/experiments/01_maximal_munch.c)
    target_link_libraries(lexical_tokens PRIVATE modern_c_engine)

    add_executable(lexical_identifiers fundamentals/language/00_lexical/identifiers/experiments/01_identifier_namespaces.c)
    target_link_libraries(lexical_identifiers PRIVATE modern_c_engine)

    add_executable(lexical_keywords fundamentals/language/00_lexical/keywords/experiments/01_static_assert.c)
    target_link_libraries(lexical_keywords PRIVATE modern_c_engine)

    add_executable(lexical_literals fundamentals/language/00_lexical/literals/experiments/01_string_literal_rodata.c)
    target_link_libraries(lexical_literals PRIVATE modern_c_engine)

    add_executable(types_basic_sizes fundamentals/language/01_types/basic_types/experiments/01_basic_sizes.c)
    target_link_libraries(types_basic_sizes PRIVATE modern_c_engine)

    add_executable(types_portability_lp64 fundamentals/language/01_types/basic_types/experiments/02_portability_lp64.c)
    target_link_libraries(types_portability_lp64 PRIVATE modern_c_engine)


    add_executable(types_unsigned_wraparound fundamentals/language/01_types/integer_types/experiments/01_unsigned_wraparound.c)
    target_link_libraries(types_unsigned_wraparound PRIVATE modern_c_engine)

    add_executable(types_float_precision fundamentals/language/01_types/floating_point/experiments/01_float_precision.c)
    target_link_libraries(types_float_precision PRIVATE modern_c_engine)

    add_executable(types_qualifiers_demo fundamentals/language/01_types/qualifiers/experiments/01_qualifiers_demo.c)
    target_link_libraries(types_qualifiers_demo PRIVATE modern_c_engine)

    add_executable(types_typedef_alias fundamentals/language/01_types/typedef/experiments/01_typedef_alias.c)
    target_link_libraries(types_typedef_alias PRIVATE modern_c_engine)

    add_executable(types_enum_values fundamentals/language/01_types/enumerations/experiments/01_enum_values.c)
    target_link_libraries(types_enum_values PRIVATE modern_c_engine)

    add_executable(types_complex_math fundamentals/language/01_types/complex_numbers/experiments/01_complex_math.c)
    target_link_libraries(types_complex_math PRIVATE modern_c_engine m)










    add_executable(fundamental_aliasing fundamentals/compiler/strict_aliasing/main.c)
    target_link_libraries(fundamental_aliasing PRIVATE modern_c_engine)

    add_executable(struct_exp01_layout fundamentals/language/structs/01_layout_padding.c)
    target_link_libraries(struct_exp01_layout PRIVATE modern_c_engine)

    add_executable(struct_exp02_init fundamentals/language/structs/02_initialization.c)
    target_link_libraries(struct_exp02_init PRIVATE modern_c_engine)

    add_executable(struct_exp03_assign fundamentals/language/structs/03_assignment.c)
    target_link_libraries(struct_exp03_assign PRIVATE modern_c_engine)

    add_executable(struct_exp04_abi fundamentals/language/structs/04_passing_abi.c)
    target_link_libraries(struct_exp04_abi PRIVATE modern_c_engine)

    add_executable(struct_exp05_fam fundamentals/language/structs/05_flexible_array_members.c)
    target_link_libraries(struct_exp05_fam PRIVATE modern_c_engine)

    add_executable(struct_exp06_pack fundamentals/language/structs/06_packing_attributes.c)
    target_link_libraries(struct_exp06_pack PRIVATE modern_c_engine)

    add_executable(struct_exp07_aos_soa fundamentals/language/structs/07_aos_vs_soa.c)
    target_link_libraries(struct_exp07_aos_soa PRIVATE modern_c_engine)
endif()


