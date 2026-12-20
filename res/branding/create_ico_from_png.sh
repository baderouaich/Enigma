#!/bin/bash
# Ensure imagemagick is installed
convert Logo.png -define icon:auto-resize=256,64,48,32,16 Logo.ico
