def battery_bars(percent):
    # Your code here
    if percent <= 19:
        return "[.....]"
    elif percent <= 39:
        return "[#....]"
    elif percent <= 59:
        return "[##...]"
    elif percent <= 79:
        return "[###..]"
    elif percent <= 99:
        return "[####.]"
    else:
        return "[#####]"
    