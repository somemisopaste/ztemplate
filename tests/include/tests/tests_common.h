/*
 * Copyright (c) 2026 Igor Petrovic
 * SPDX-License-Identifier: MIT
 */

#pragma once

// Load the host pthread headers before Zephyr defines __unused.
#include <gtest/gtest.h>
#include <gmock/gmock.h>

#include <zephyr/kernel.h>
#include <zephyr/logging/log.h>
