pipeline {
    agent any

    environment {
        BUILD_DIR = 'build'
    }

    stages {
        stage('Checkout') {
            steps {
                git branch: 'main', url: 'https://github.com/${GITHUB_USER}/${GITHUB_REPO}.git'
            }
        }

        stage('Setup') {
            steps {
                sh 'mkdir -p ${BUILD_DIR}'
            }
        }

        stage('Build') {
            steps {
                dir('build') {
                    sh 'cmake ..'
                    sh 'make'
                }
            }
        }

        stage('Test') {
            steps {
                dir('build') {
                    sh './simple_app'
                }
            }
        }

        stage('Package') {
            steps {
                sh 'tar -czf simple_app.tar.gz -C build simple_app'
            }
        }
    }

    post {
        always {
            cleanWs()
        }
        success {
            echo 'Build completed successfully!'
        }
        failure {
            echo 'Build failed!'
        }
    }
}
