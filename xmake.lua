add_rules("mode.debug", "mode.release")

target("know-how")
    set_kind("binary")
    add_files("src/*.c")
