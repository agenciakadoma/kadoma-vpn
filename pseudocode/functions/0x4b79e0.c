// rea decompile_all
// name: FUN_004b79e0
// address: 0x4b79e0
// body: available
// range: 0x4b79e0-0x4b7cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b79e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int local_64;
  int local_60;
  uint local_5c;
  int local_58;
  int local_54;
  QString local_20 [24];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  local_54 = param_2;
  if (0x20 < param_2 - param_1 >> 2) {
    do {
      local_5c = param_1;
      if (param_3 < 1) {
        local_5c = param_2 - param_1 >> 2;
        iVar3 = param_2 - param_1 >> 3;
        if (0 < iVar3) {
          local_60 = local_5c - 1;
          local_58 = local_60 >> 1;
          local_54 = iVar3;
          do {
            iVar3 = local_54 + -1;
            local_54 = iVar3;
            FUN_005719a0();
            if (iVar3 < local_58) {
              do {
                iVar1 = iVar3 * 2;
                iVar3 = iVar1 + 2;
                cVar2 = FUN_00571dd0();
                if (cVar2 != '\0') {
                  iVar3 = iVar1 + 1;
                }
                FUN_00571ca0();
              } while (iVar3 < local_58);
            }
            if ((iVar3 == local_58) && ((local_5c & 1) == 0)) {
              FUN_00571ca0();
              iVar3 = local_60;
            }
            if (local_54 < iVar3) {
              do {
                iVar3 = iVar3 + -1 >> 1;
                cVar2 = FUN_00571dd0();
                if (cVar2 == '\0') break;
                FUN_00571ca0();
              } while (local_54 < iVar3);
            }
            FUN_00571ca0();
            QString::~QString(local_20);
            FUN_0052dd10();
          } while (0 < local_54);
          local_54 = param_2;
        }
        if ((int)local_5c < 2) {
          return;
        }
        do {
          if (7 < (int)(param_2 - param_1 & 0xfffffffcU)) {
            FUN_005719a0();
            FUN_00571ca0();
            FUN_004b7910(param_1,0);
            QString::~QString(local_20);
            FUN_0052dd10();
            param_2 = local_54;
          }
          param_2 = param_2 + -4;
          local_54 = param_2;
        } while (7 < (int)(param_2 - param_1 & 0xfffffffcU));
        return;
      }
      FUN_004b75c0(&local_64);
      iVar1 = local_60;
      iVar3 = local_64;
      param_3 = (param_3 >> 1) + (param_3 >> 2);
      local_54 = local_64;
      if ((int)(local_64 - local_5c & 0xfffffffc) < (int)(param_2 - local_60 & 0xfffffffcU)) {
        FUN_004b79e0(param_1);
        param_1 = iVar1;
        local_54 = param_2;
      }
      else {
        FUN_004b79e0(local_60);
        param_2 = iVar3;
      }
    } while (0x80 < (int)(param_2 - param_1 & 0xfffffffcU));
  }
  if ((param_1 != param_2) && (local_58 = param_1 + 4, local_58 != param_2)) {
    do {
      iVar3 = local_58;
      FUN_005719a0();
      cVar2 = FUN_00571dd0();
      iVar1 = local_58;
      if (cVar2 == '\0') {
        cVar2 = FUN_00571dd0();
        while (cVar2 != '\0') {
          FUN_00571ca0();
          cVar2 = FUN_00571dd0();
        }
      }
      else {
        while (param_1 != iVar1) {
          FUN_00571ca0();
          iVar3 = iVar3 + -4;
          iVar1 = iVar3;
        }
      }
      FUN_00571ca0();
      QString::~QString(local_20);
      FUN_0052dd10();
      local_58 = local_58 + 4;
    } while (local_58 != local_54);
  }
  return;
}

