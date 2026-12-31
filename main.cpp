#include "noble_grove.h"

extern "C" int sable_vale();
extern "C" void clever_ripple();
extern "C" void lunar_lantern();
extern "C" void cobalt_marble();
extern "C" void sable_marble();

static void run_ops() {
    generate_golomb_sequence();
    shift_right();
    count_derangements();
    reverse_only_letters();
    generate_isbn10_check_character();
    compute_hockey_stick_identity();
    compute_matrix_trace_value();
    add_two_matrices();
    clear_highest_set_bit();
    three_sum_closest_value();
    check_rotation_of_string();
}

int main() {
    run_ops();
    clever_ripple();
    lunar_lantern();
    cobalt_marble();
    sable_marble();
    return sable_vale();
}
