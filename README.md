# README

## Testing

- **testing insufficient fds:** `ulimit -n 3; ./webserv localhost` for testing insufficient fds
- **testing memory leak on socket failure:** add ` | 0x40000000` to socktype flags & run with valgrind
- **testing fd leaks:** `valgrind --track-fds=yes ./webserv localhost`
- **testing port in use:** run server, and run same server again in another tab

## Resources

### Useful man files:

- `getaddrinfo`, `socket`, `bind`, `listen`, `accept`

### Online resources:

- [IBM Docs | CGI](https://www.ibm.com/docs/en/i/7.4.0?topic=functionality-cgi)
- [FreeCodeCamp | The NGINX Handbook](https://www.freecodecamp.org/news/the-nginx-handbook/#heading-introduction-to-nginxs-configuration-files)
- [Beej's guide to Network Programming](https://beej.us/guide/bgnet/)
- [NGINX Docs | Beginner's guide](https://nginx.org/en/docs/beginners_guide.html#conf_structure)
- [Computerphile | Coding a web server in 25 lines](https://www.youtube.com/watch?v=7GBlCinu9yg)


```c++
	// std::cout << "---\n" << GRN 
	// 	<< "successfully bound to " << result->ai_addr
	// 	<< RST << '\n';

	
	// struct sockaddr	in_addr;
	// socklen_t		in_addrlen = sizeof in_addr;
	// int fd = accept(sock, &in_addr, &in_addrlen);
	// std::cout << "---\nconnection fd: " << fd << '\n';
```