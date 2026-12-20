/*
   +----------------------------------------------------------------------+
   | Copyright (c) The PHP Group                                          |
   +----------------------------------------------------------------------+
   | This source file is subject to version 3.01 of the PHP license,      |
   | that is bundled with this package in the file LICENSE, and is        |
   | available through the world-wide-web at the following url:           |
   | https://www.php.net/license/3_01.txt                                 |
   | If you did not receive a copy of the PHP license and are unable to   |
   | obtain it through the world-wide-web, please send a note to          |
   | license@php.net so we can mail you a copy immediately.               |
   +----------------------------------------------------------------------+
   | Author: Stig Sæther Bakken <ssb@php.net>                             |
   +----------------------------------------------------------------------+
*/

#define CONFIGURE_COMMAND " './configure'  '--host=arm-unknown-linux-gnueabi' '--build=i686-pc-linux' '--prefix=/var/packages/php85/target' '--with-config-file-path=/var/packages/php85/var' '--with-config-file-scan-dir=/var/packages/php85/var/conf.d' '--localstatedir=/var/packages/php85/var' '--disable-static' '--disable-debug' '--disable-phpdbg' '--enable-cli' '--enable-fpm' '--enable-cgi' '--without-pear' '--with-libxml' '--enable-dom' '--enable-simplexml' '--enable-xmlreader' '--enable-xmlwriter' '--enable-mbstring' '--disable-mbregex' '--enable-pcntl' '--enable-mysqlnd' '--with-password-argon2' '--enable-bcmath=shared' '--with-bz2=shared' '--enable-calendar=shared' '--with-curl=shared' '--enable-exif=shared' '--enable-ftp=shared' '--enable-gd=shared' '--with-jpeg' '--with-webp' '--with-freetype' '--with-gettext=shared,/spksrc/toolchain/syno-armv7-7.1/work/arm-unknown-linux-gnueabi/arm-unknown-linux-gnueabi/sysroot/usr' '--with-gmp=shared,/spksrc/spk/php85/work-armv7-7.1/install/var/packages/php85/target' '--with-iconv=shared' '--enable-intl=shared' '--with-mysqli=shared,mysqlnd' '--with-pdo-mysql=shared,mysqlnd' '--with-openssl=shared' '--with-pdo-sqlite=shared' '--with-sqlite3=shared' '--enable-phar=shared' '--enable-posix=shared' '--enable-shmop=shared' '--enable-sockets=shared' '--with-sodium=shared' '--enable-sysvmsg=shared' '--enable-sysvsem=shared' '--enable-sysvshm=shared' '--with-xsl=shared' '--with-zip=shared' '--with-zlib=shared' '--enable-soap=shared' '--enable-dba=shared' '--with-cdb' '--with-pgsql=shared,/spksrc/spk/php85/work-armv7-7.1/install/var/packages/php85/target' '--with-pdo-pgsql=shared,/spksrc/spk/php85/work-armv7-7.1/install/var/packages/php85/target' '--with-ldap=shared,/spksrc/spk/php85/work-armv7-7.1/install/var/packages/php85/target' '--with-pdo-dblib=shared,/spksrc/spk/php85/work-armv7-7.1/install/var/packages/php85/target' '--enable-apcu=shared' '--enable-mailparse=shared' '--enable-memcached=shared' '--with-libmemcached-dir=/spksrc/spk/php85/work-armv7-7.1/install/var/packages/php85/target' '--with-zlib-dir=/spksrc/spk/php85/work-armv7-7.1/install/var/packages/php85/target' '--disable-memcached-sasl' '--with-ssh2=shared,/spksrc/spk/php85/work-armv7-7.1/install/var/packages/php85/target' '--with-imagick=shared,/spksrc/spk/php85/work-armv7-7.1/imagick-config' 'build_alias=i686-pc-linux' 'host_alias=arm-unknown-linux-gnueabi' 'PKG_CONFIG_LIBDIR=/spksrc/spk/php85/work-armv7-7.1/install//var/packages/php85/target/lib/pkgconfig' 'CFLAGS=-O2 -I/spksrc/toolchain/syno-armv7-7.1/work/arm-unknown-linux-gnueabi/arm-unknown-linux-gnueabi/sysroot/usr/include -I/spksrc/spk/php85/work-armv7-7.1/install/var/packages/php85/target/include -D__ARM_PCS_VFP=1 -O2' 'CPPFLAGS=-I/spksrc/toolchain/syno-armv7-7.1/work/arm-unknown-linux-gnueabi/arm-unknown-linux-gnueabi/sysroot/usr/include -I/spksrc/spk/php85/work-armv7-7.1/install/var/packages/php85/target/include -D__ARM_PCS_VFP=1 ' 'CPP=/spksrc/toolchain/syno-armv7-7.1/work/arm-unknown-linux-gnueabi/bin/arm-unknown-linux-gnueabi-cpp' 'CXXFLAGS=-O2 -I/spksrc/toolchain/syno-armv7-7.1/work/arm-unknown-linux-gnueabi/arm-unknown-linux-gnueabi/sysroot/usr/include -I/spksrc/spk/php85/work-armv7-7.1/install/var/packages/php85/target/include -D__ARM_PCS_VFP=1 -O2'"
#define PHP_PROG_SENDMAIL	"/usr/sbin/sendmail"
#define PEAR_INSTALLDIR         ""
#define PHP_INCLUDE_PATH	".:"
#define PHP_EXTENSION_DIR       "/var/packages/php85/target/lib/php/extensions/no-debug-non-zts-20250925"
#define PHP_PREFIX              "/var/packages/php85/target"
#define PHP_BINDIR              "/var/packages/php85/target/bin"
#define PHP_SBINDIR             "/var/packages/php85/target/sbin"
#define PHP_MANDIR              "/var/packages/php85/target/php/man"
#define PHP_LIBDIR              "/var/packages/php85/target/lib/php"
#define PHP_DATADIR             "/var/packages/php85/target/share/php"
#define PHP_SYSCONFDIR          "/var/packages/php85/target/etc"
#define PHP_LOCALSTATEDIR       "/var/packages/php85/var"
#define PHP_CONFIG_FILE_PATH    "/var/packages/php85/var"
#define PHP_CONFIG_FILE_SCAN_DIR    "/var/packages/php85/var/conf.d"
#define PHP_SHLIB_SUFFIX        "so"
#define PHP_SHLIB_EXT_PREFIX    ""
