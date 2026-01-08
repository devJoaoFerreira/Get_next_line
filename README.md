*This project has been created as part of the 42 curriculum by jnovo-fe*

# Get_next_line

Get_next_line's purpose is to read a line from a file until it find the new line. It passes the content it reads to a buffer and then passes it to the line that will be shown on the terminal.

# Instructions

To test the mandatory aprt of my code, you can use this main and files:
```bash
curl -O
curl -O
curl -O
```
For the bonus you can use this one:
```bash
curl -O
curl -O
curl -O
```

# Resources

For this project i use variuos sources for information and clarification, here are some of them:

-
-
-

# Explanation

My code reads the first line from a file descriptor and stores the possible amount on a static buffer, which then passes it to a line that is going to be returned at the end of the function, this goes in on until the whole line is read. A check is made so that if a new line is found, what comes next isnt passed to the line returned and the function stops.