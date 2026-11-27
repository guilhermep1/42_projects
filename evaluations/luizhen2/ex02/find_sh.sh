find -type f -name "*.sh" -printf "%f
" | sed -e "s/\.sh//"
