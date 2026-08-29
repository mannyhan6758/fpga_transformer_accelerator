`timescale 1ns/1ps

module mac_int8_tb;

    logic clk;
    logic signed [7:0] a;
    logic signed [7:0] b;
    logic signed [31:0] c;
    logic signed [31:0] y;

    mac_int8 dut (
        .clk(clk),
        .a(a),
        .b(b),
        .c(c),
        .y(y)
    );

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    initial begin

        // Test 1
        a = 3;
        b = 4;
        c = 5;

        @(posedge clk);
        #1;

        if (y !== 17)
            $display("FAIL Test 1: expected 17, got %0d", y);
        else
            $display("PASS Test 1");

        // Test 2
        a = -3;
        b = 4;
        c = 5;

        @(posedge clk);
        #1;

        if (y !== -7)
            $display("FAIL Test 2: expected -7, got %0d", y);
        else
            $display("PASS Test 2");

        // Test 3
        a = 127;
        b = 127;
        c = 0;

        @(posedge clk);
        #1;

        if (y !== 16129)
            $display("FAIL Test 3: expected 16129, got %0d", y);
        else
            $display("PASS Test 3");

        // Test 4
        a = -128;
        b = 127;
        c = 0;

        @(posedge clk);
        #1;

        if (y !== -16256)
            $display("FAIL Test 4: expected -16256, got %0d", y);
        else
            $display("PASS Test 4");

        $display("Simulation complete.");
        $finish;
    end

endmodule
