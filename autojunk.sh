#!/bin/sh
# Copyright (c) 2011-2026 Cisco Systems, Inc. and its affiliates.
#
# Distributed under the terms in the LICENSE file at the root of
# this repository.

libtoolize --automake --copy
aclocal -I m4
autoheader
automake --add-missing --copy
autoconf
