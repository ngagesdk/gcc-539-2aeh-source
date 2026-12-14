## Process this file with automake to produce Makefile.in

# breaks with automake version < 1.4
AUTOMAKE_OPTIONS = gnu 1.4
bin_SCRIPTS = texi2html
man_MANS = texi2html.1
EXTRA_DIST =  INTRODUCTION autogen.sh texi2html.init

MAINTAINERCLEANFILES = \
	INSTALL \
	Makefile.in \
	aclocal.m4 \
	configure \
	install-sh \
	missing \
	mkinstalldirs

texi2html: $(srcdir)/texi2html.pl $(srcdir)/texi2html.init
