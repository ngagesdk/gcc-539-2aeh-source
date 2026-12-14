
TCL = about.tcl console.tcl global_pref.tcl ide.tcl interface.tcl util.tcl \
	main.tcl manage.tcl pref.tcl prefs.tcl register.tcl bp.tcl \
	process.tcl src.tcl stack.tcl toolbar.tcl  src_pref.tcl \
	watch.tcl variables.tcl locals.tcl srcbar.tcl memory.tcl\
	mem_pref.tcl download.tcl target.tcl tracedlg.tcl actiondlg.tcl\
        html_library.tcl helpViewer.tcl srctextwin.tcl browser.tcl \
        tdump.tcl tfind_args.tcl warning.tcl

ITCL_SH = itcl_sh

tclIndex: $(TCL) Makefile
	echo "source ../../itcl/library/itcl_mkindex.tcl; itcl_mkindex `pwd` $(TCL)" | $(ITCL_SH)

tags: TAGS
TAGS: $(TCL)
	etags --lang=none --regex='/[ \t]*\(proc\|method\|itcl_class\)[ \t]+\([^ \t]+\)/\1/' $(TCL)
