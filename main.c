/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ndahib <ndahib@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 18:05:45 by ndahib            #+#    #+#             */
/*   Updated: 2025/12/26 18:16:33 by ndahib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/socket.h>
#include <sys/types.h>
#include <arpa/inet.h>


int create_raw_socket(){
    int one = 1;
    int sockfd;
    
    sockfd = socket(AF_INET, SOCK_RAW, IPPROTO_RAW);
    if (sockfd < 0){
        perror("Creation of raw socket failled");
        return (1);
    };
    if ((setsockopt(sockfd, IPPROTO_IP, IP_HDRINCL, &one, sizeof(one)) != 0)){
        perror("setsocket option failed");
        close(sockfd);
        exit(1);
    }
    return (sockfd);
}

int main(int ac, char **av){

    int sockfd;

    sockfd = create_raw_socket();
    printf("socket %d:", sockfd);

    close(sockfd);
    return (0);
}