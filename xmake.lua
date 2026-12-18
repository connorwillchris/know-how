add_rules("mode.debug", "mode.release")

target("knowhow")
    set_kind("binary")
    add_files("src/*.c")
