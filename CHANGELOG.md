## CHANGELOG

### v0.1.2 (2026-12-28)

* Require CMake 3.16
* Update GitHub Actions (checkout v4, macos-26-intel) and add CodeQL v3 workflow
* Fix unchecked mallocs and allocation-failure cleanup, worker loop locking, and example memory leak
* Fix void function prototypes

### v0.1.1 (2023-04-19)

* Extract thread lock to a standalone library and use it in threadpool

### v0.1.0 (2023-04-18)

* Initial release
