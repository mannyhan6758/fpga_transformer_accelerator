`timescale 1ns/1ps

module mac_int8 (
    input  logic                 clk,
    input  logic signed [7:0]    a,
    input  logic signed [7:0]    b,
    input  logic signed [31:0]   c,
    output logic signed [31:0]   y
);

    always_ff @(posedge clk) begin
        y <= a * b + c;
    end

endmodule
