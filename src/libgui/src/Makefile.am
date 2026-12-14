## Process this file with automake to produce Makefile.in.

AUTOMAKE_OPTIONS = cygnus

noinst_LIBRARIES = libgui.a

if INSTALL_LIBGUI

include_HEADERS = \
	guitcl.h subcommand.h

endif

# tkTable version info
include $(srcdir)/tkTable_version.in

# This sets the name that tkTable will define for itself when loaded
# If you change this, then the demos won't work, but it might be necessary
# for those with another built-in "table" command
TBL_COMMAND     = table

tkTabletcl.h: $(srcdir)/tkTable.tcl
	sed -e '/^$\#/d' -e '/^$$/d' -e 's/\"/\\"/g' -e 's/^/"/' -e 's/$$/\\n"/' <$(srcdir)/tkTable.tcl >tkTabletcl.h || rm tkTabletcl.h 



# Defining lib_LIBRARIES conditionally doesn't do the right thing.
install-exec-local:
if INSTALL_LIBGUI
	@$(NORMAL_INSTALL)
	$(mkinstalldirs) $(libdir)
	$(INSTALL_DATA) libgui.a $(libdir)/libgui.a
	@$(POST_INSTALL)
	$(RANLIB) $(libdir)/libgui.a
endif

## Some of the files in this directory want to see Tk internals.
## Nasty.
INCLUDES = -I$(srcdir)/../../tcl/generic $(TK_BUILD_INCLUDES) \
$(TK_XINCLUDES) $(TCL_DEFS) $(TK_DEFS) \
-I$(srcdir)/../../tk/unix -I$(srcdir)/../../tk/win \
-DTBL_VERSION=\"$(TBL_VERSION)\"\
-DTBL_COMMAND=\"$(TBL_COMMAND)\"\
-DTCL_RUNTIME=\"tkTable.tcl\"

libgui_a_SOURCES = guitcl.h paths.c subcommand.c subcommand.h \
tkTreeTable.c tkTreeTable.h xpmlib.c tclmain.c tkGraphCanvas.c \
tkCanvEdge.c tkCanvLayout.c tkCanvLayout.h tclhelp.c tclgetdir.c \
tclwinprint.c tclsizebox.c tclshellexe.c tclmapi.c tclwinfont.c	\
tclwingrab.c tclwinmode.c tclwinpath.c tclmsgbox.c tclcursor.c \
tkTable.c tkTableCmd.c tkTableCell.c tkTableTag.c tkTableWin.c

## Dependencies

paths.o: paths.c guitcl.h
subcommand.o: subcommand.c subcommand.h
tkCanvEdge.o: tkCanvEdge.c ../config.h
tkCanvLayout.o: tkCanvLayout.c ../config.h tkCanvLayout.h
tkGraphCanvas.o: tkGraphCanvas.c tkCanvLayout.h
tkTreeTable.o: tkTreeTable.c tkTreeTable.h
xpmlib.o: xpmlib.c guitcl.h
assertions.o: assertions.c ../config.h assertions.h
tclcursor.o: tclcursor.c ../config.h guitcl.h subcommand.h
tclhelp.o: tclhelp.c ../config.h guitcl.h subcommand.h
tclgetdir.o: tclgetdir.c guitcl.h
tclmain.o: tclmain.c guitcl.h
tclwinprint.o: tclwinprint.c guitcl.h subcommand.h
tclsizebox.o: tclsizebox.c guitcl.h
tclshellexe.o: tclshellexe.c guitcl.h
tclmapi.o: tclmapi.c guitcl.h subcommand.h
tclwinfont.o: tclwinfont.c guitcl.h
tclwingrab.o: tclwingrab.c guitcl.h
tclwinpath.o: tclwinpath.c guitcl.h subcommand.h
tclwinmode.o: tclwinmode.c guitcl.h
tkTable.o: tkTable.c tkTable.h tkTableCmd.h tkTabletcl.h
tkTableCell.o: tkTableCell.c tkTable.h tkTableCmd.h
tkTableTag.o: tkTableTag.c tkTable.h tkTableCmd.h
tkTableWin.o:tkTableWin.c  tkTable.h tkTableCmd.h
tkTableCmd.o: tkTableCmd.c tkTableCmd.h
tkTabletcl.h: tkTable.tcl

