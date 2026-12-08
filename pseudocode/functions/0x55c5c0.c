// rea decompile_all
// name: FUN_0055c5c0
// address: 0x55c5c0
// body: available
// range: 0x55c5c0-0x55c7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_0055c5c0(char *param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  size_t _Size;
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  ulonglong local_5c;
  ulonglong local_54;
  uint local_4c;
  int iStack_48;
  undefined8 local_44;
  undefined8 local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  pcVar4 = param_1 + param_2;
  local_24 = 0;
  local_5c = 0;
  local_54 = 0;
  local_4c = 0;
  iStack_48 = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_20 = param_4;
  local_1c = param_5;
  if (*param_1 == '\0') {
    pcVar4 = "Invalid input";
    uVar3 = 1;
  }
  else if (param_2 < 0x43) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    local_54 = ZEXT48(param_1);
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[8] = 0;
    cVar1 = *param_1;
    iStack_48 = 0;
    local_5c = ZEXT48(param_3);
    local_4c = param_2;
    while ((cVar1 != '\0' && (param_1 < pcVar4))) {
      switch(*param_1) {
      case '\t':
      case '\n':
      case '\r':
      case ' ':
        uVar3 = 8;
        break;
      default:
        pcVar4 = "Invalid input character";
        uVar3 = 2;
        goto LAB_0055c7d9;
      case '%':
        uVar3 = 5;
        break;
      case '.':
        uVar3 = 2;
        break;
      case '/':
        uVar3 = 4;
        break;
      case '0':
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9':
        uVar3 = 0;
        break;
      case ':':
        uVar3 = 3;
        break;
      case 'A':
      case 'B':
      case 'C':
      case 'D':
      case 'E':
      case 'F':
      case 'a':
      case 'b':
      case 'c':
      case 'd':
      case 'e':
      case 'f':
        uVar3 = 1;
        break;
      case '[':
        local_34._4_4_ = (int)((ulonglong)local_34 >> 0x20);
        local_34 = CONCAT44(local_34._4_4_,(int)local_34 + 1);
        uVar3 = 6;
        break;
      case ']':
        uVar3 = 7;
      }
      cVar1 = FUN_0055c8f0(&local_5c,uVar3);
      if (cVar1 == '\0') {
        return 0;
      }
      if ((~(byte)(local_24 >> 1) & 1) == 0) {
        return 0;
      }
      iStack_48 = iStack_48 + 1;
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
    cVar1 = FUN_0055c8f0(&local_5c,8);
    if (cVar1 == '\0') {
      return 0;
    }
    if ((~(byte)(local_24 >> 1) & 1) == 0) {
      return 0;
    }
    if ((local_24 & 8) == 0) {
      if ((local_24 & 4) != 0) {
        if (local_2c._4_4_ != 4) {
          pcVar4 = "IPv4 address embedding was used but required 4 octets";
          uVar3 = 5;
          goto LAB_0055c7d9;
        }
        if ((int)local_5c == 0) {
          return 0;
        }
        *(uint *)((int)local_5c + 0x20) = *(uint *)((int)local_5c + 0x20) | 4;
      }
      if ((local_24 & 1) != 0) {
        uVar2 = (int)local_44 - local_34._4_4_;
        local_18 = 0;
        uStack_14 = 0;
        uStack_10 = 0;
        uStack_c = 0;
        if (8 < uVar2) {
          return 0;
        }
        if ((int)(8 - uVar2) < 0) {
          return 0;
        }
        _Size = local_34._4_4_ * 2;
        memcpy((void *)((int)&local_18 + (8 - uVar2) * 2),(void *)(_Size + (int)param_3),uVar2 * 2);
        memcpy(&local_18,param_3,_Size);
        *param_3 = local_18;
        param_3[1] = uStack_14;
        param_3[2] = uStack_10;
        param_3[3] = uStack_c;
        return 1;
      }
      if (7 < (int)local_44) {
        return 1;
      }
      pcVar4 = "Invalid component count";
      uVar3 = 4;
    }
    else {
      if (local_2c._4_4_ == 4) {
        if ((int)local_5c == 0) {
          return 0;
        }
        *(uint *)((int)local_5c + 0x20) = *(uint *)((int)local_5c + 0x20) | 8;
        return 1;
      }
      pcVar4 = "IPv4 compatible address was used but required 4 octets";
      uVar3 = 5;
    }
  }
  else {
    pcVar4 = "Input string size exceeded";
    uVar3 = 0;
  }
LAB_0055c7d9:
  FUN_0055c510(&local_5c,uVar3,pcVar4);
  return 0;
}

