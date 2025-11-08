int variable_in_the_global_scope;

int main() {
    int variable_in_mains_scope;

    {
        int variable_in_a_code_block;
    }

    {
        int another_variable_in_a_code_block = variable_in_a_code_block;
    }

    int another_variable_in_mains_scope = variable_in_a_code_block;
    another_variable_in_mains_scope = variable_in_the_global_scope;

    if (1) {
        int yet_another_variable_in_a_code_block = variable_in_mains_scope;
    }
    another_variable_in_mains_scope = yet_another_variable_in_a_code_block;
}

int another_variable_in_the_global_scope = variable_in_mains_scope;
