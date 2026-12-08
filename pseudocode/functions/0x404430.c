// rea decompile_all
// name: FUN_00404430
// address: 0x404430
// body: available
// range: 0x404430-0x404857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00404430(void)

{
  QColor local_238 [16];
  QColor local_228 [16];
  QColor local_218 [16];
  QColor local_208 [16];
  QColor local_1f8 [16];
  QColor local_1e8 [16];
  QColor local_1d8 [16];
  QColor local_1c8 [16];
  QColor local_1b8 [16];
  QColor local_1a8 [16];
  QColor local_198 [16];
  QColor local_188 [16];
  QColor local_178 [16];
  QColor local_168 [16];
  QColor local_158 [16];
  QColor local_148 [16];
  QColor local_138 [16];
  QColor local_128 [16];
  QColor local_118 [16];
  QColor local_108 [16];
  QColor local_f8 [16];
  QColor local_e8 [16];
  QColor local_d8 [16];
  QColor local_c8 [16];
  QColor local_b8 [16];
  QColor local_a8 [16];
  QColor local_98 [16];
  QColor local_88 [16];
  QColor local_78 [16];
  QColor local_68 [16];
  QColor local_58 [16];
  QColor local_48 [16];
  QColor local_38 [16];
  QColor local_28 [16];
  QColor local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  QColor::QColor(local_238,0x80,0x80,0,0xff);
  QColor::QColor(local_228,0x55,0x6b,0x2f,0xff);
  QColor::QColor(local_218,0xc0,0xc0,0xc0,0xff);
  QColor::QColor(local_208,0xff,0,0,0xff);
  QColor::QColor(local_1f8,0xdc,0x14,0x3c,0xff);
  QColor::QColor(local_1e8,0x66,0xcd,0xaa,0xff);
  QColor::QColor(local_1d8,0xff,0xff,0,0xff);
  QColor::QColor(local_1c8,0xff,0,0xff,0xff);
  QColor::QColor(local_1b8,0,0xff,0xff,0xff);
  QColor::QColor(local_1a8,0xff,99,0x47,0xff);
  QColor::QColor(local_198,0xff,0x7f,0x50,0xff);
  QColor::QColor(local_188,0xff,0x45,0,0xff);
  QColor::QColor(local_178,0xff,0xd7,0,0xff);
  QColor::QColor(local_168,0x9a,0xcd,0x32,0xff);
  QColor::QColor(local_158,0x20,0xb2,0xaa,0xff);
  QColor::QColor(local_148,0x32,0xcd,0x32,0xff);
  QColor::QColor(local_138,0xff,0xb6,0xc1,0xff);
  QColor::QColor(local_128,0xf0,0xe6,0x8c,0xff);
  QColor::QColor(local_118,0xdd,0xa0,0xdd,0xff);
  QColor::QColor(local_108,0xee,0x82,0xee,0xff);
  QColor::QColor(local_f8,0x5f,0x9e,0xa0,0xff);
  QColor::QColor(local_e8,100,0x95,0xed,0xff);
  QColor::QColor(local_d8,0,0xff,0x7f,0xff);
  QColor::QColor(local_c8,0xff,0x14,0x93,0xff);
  QColor::QColor(local_b8,0xff,0xfa,0xcd,0xff);
  QColor::QColor(local_a8,0x87,0xce,0xeb,0xff);
  QColor::QColor(local_98,0x1e,0x90,0xff,0xff);
  QColor::QColor(local_88,0x46,0x82,0xb4,0xff);
  QColor::QColor(local_78,0x7b,0x68,0xee,0xff);
  QColor::QColor(local_68,0xee,0xe8,0xaa,0xff);
  QColor::QColor(local_58,0x8a,0x2b,0xe2,0xff);
  QColor::QColor(local_48,0xff,0xe4,0xc4,0xff);
  QColor::QColor(local_38,0xff,0xfa,0xcd,0xff);
  QColor::QColor(local_28,0xcd,0x85,0x3f,0xff);
  QColor::QColor(local_18,0xd2,0xb4,0x8c,0xff);
  FUN_004f53b0(local_238,&local_8);
  _atexit(FUN_005cad80);
  return;
}

